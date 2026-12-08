/*
 * XREFs of NtfsDeleteAllocationFromRecord
 * Callers:
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFile
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsDeleteAllocation
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

void __fastcall NtfsDeleteAllocationFromRecord(_LIST_ENTRY *a1, __int64 a2, __int64 *a3, char a4, unsigned __int8 a5)
{
  char v8; // r14
  __int64 v9; // r15
  __int64 v10; // r12
  __int16 *v11; // rax
  __int64 v12; // rbx
  _FILE_OBJECT *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r9
  unsigned __int64 v16; // rcx
  UNICODE_STRING v17; // [rsp+58h] [rbp-50h] BYREF
  char v18; // [rsp+B8h] [rbp+10h] BYREF
  __int16 *v19; // [rsp+C0h] [rbp+18h]
  char v20; // [rsp+C8h] [rbp+20h]

  v20 = a4;
  v17 = 0LL;
  v18 = 0;
  v8 = 0;
  v9 = *a3;
  v17.Length = 2 * *(unsigned __int8 *)(*a3 + 9);
  v17.MaximumLength = v17.Length;
  v17.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
  v10 = *(_QWORD *)(a2 + 112);
  v11 = NtfsCreateScb((__int64)a1, a2, *(_DWORD *)v9, &v17, 0, 0LL, &v18);
  v12 = (__int64)v11;
  v19 = v11;
  if ( !v10 && *(_QWORD *)(a2 + 112) )
  {
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 203464LL);
  }
  NtfsAcquireExclusiveScbEx(a1, (__int64)v11, 0);
  if ( (*(_DWORD *)(v12 + 192) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, v12, v9);
  }
  if ( v18
    && (*(_QWORD *)(*(_QWORD *)(v12 + 280) + 16LL)
     || *(_QWORD *)(v12 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 176) + 112LL))) )
  {
    v13 = *(_FILE_OBJECT **)(v12 + 272);
    if ( !v13 )
    {
      NtfsCreateInternalAttributeStream(a1, (_CC_FILE_SIZES *)v12, 1, 0, (__int64)L"8:", 0LL);
      v13 = *(_FILE_OBJECT **)(v12 + 272);
    }
  }
  else
  {
    v13 = 0LL;
  }
  if ( a3[5] )
  {
    v16 = a3[4] + *(unsigned __int16 *)(a3[4] + 4);
    if ( v16 < a3[8] )
    {
      if ( *(_QWORD *)(v16 + 8) )
      {
        v8 = 1;
      }
    }
  }
  NtfsDeleteAllocation(a1, v13, (_CC_FILE_SIZES *)v12, NtfsLarge0.QuadPart, 0x7FFFFFFFFFFFFFFFLL, a5, v20);
  if ( v8 )
  {
    NtfsCleanupAttributeContext(v14, a3);
    memset(a3, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v12 + 176),
            (UNICODE_STRING *)(*(_QWORD *)(v12 + 176) + 8LL),
            (UNICODE_STRING *)*(unsigned int *)(v12 + 248),
            (PCUNICODE_STRING)(v12 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)a3)
      && (*(_DWORD *)(v12 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA900031B2ALL,
        v15,
        (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL),
        *(_QWORD *)(v12 + 176),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900031B2ALL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31B2Au);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(v12 + 176) + 8LL),
        *(_LIST_ENTRY **)(v12 + 176),
        203562LL);
    }
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v12 + 176), 0);
}
