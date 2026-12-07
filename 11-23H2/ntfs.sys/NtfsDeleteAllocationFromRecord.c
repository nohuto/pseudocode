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
  __int64 v5; // rsi
  __int64 v6; // r13
  char v8; // r14
  __int64 v9; // r15
  __int64 v10; // r12
  __int16 *v11; // rax
  __int64 v12; // rbx
  int v13; // r8d
  _FILE_OBJECT *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r9
  unsigned __int64 v17; // rcx
  UNICODE_STRING v18; // [rsp+58h] [rbp-50h] BYREF
  char v19; // [rsp+B8h] [rbp+10h] BYREF
  __int16 *v20; // [rsp+C0h] [rbp+18h]
  char v21; // [rsp+C8h] [rbp+20h]

  v21 = a4;
  v5 = (__int64)a3;
  v6 = a2;
  v18 = 0LL;
  v19 = 0;
  v8 = 0;
  v9 = *a3;
  v18.Length = 2 * *(unsigned __int8 *)(*a3 + 9);
  v18.MaximumLength = v18.Length;
  v18.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
  v10 = *(_QWORD *)(a2 + 112);
  v11 = NtfsCreateScb((__int64)a1, a2, *(_DWORD *)v9, &v18, 0, 0LL, &v19);
  v12 = (__int64)v11;
  v20 = v11;
  if ( v10 || !*(_QWORD *)(v6 + 112) )
  {
    NtfsAcquireExclusiveScbEx(a1, (__int64)v11, 0);
    LOBYTE(v6) = 1;
    if ( (*(_DWORD *)(v12 + 192) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, v12, v9);
    }
    if ( v19 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v12 + 280) + 16LL) )
      {
        goto LABEL_6;
      }
      goto LABEL_15;
    }
    goto LABEL_17;
  }
  NtfsRaiseStatusInternal((_DWORD)a1, -1073741608, 0, 0, 203464LL);
LABEL_20:
  v17 = *(_QWORD *)(v5 + 32) + *(unsigned __int16 *)(*(_QWORD *)(v5 + 32) + 4LL);
  if ( v17 < *(_QWORD *)(v5 + 64) && *(_QWORD *)(v17 + 8) )
  {
    v8 = v6;
  }
  while ( 1 )
  {
    NtfsDeleteAllocation(a1, v14, (_CC_FILE_SIZES *)v12, NtfsLarge0.QuadPart, 0x7FFFFFFFFFFFFFFFLL, a5, v21);
    if ( !v8 )
    {
      break;
    }
    NtfsCleanupAttributeContext(v15, (_QWORD *)v5);
    memset((void *)v5, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            (_DWORD)a1,
                            *(_QWORD *)(v12 + 176),
                            (PCUNICODE_STRING)(v12 + 256),
                            0LL,
                            0,
                            0LL,
                            0,
                            v5)
      || (*(_DWORD *)(v12 + 496) & 4) != 0 )
    {
      break;
    }
    v5 = 0xA900031B2ALL;
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xA900031B2ALL,
      v16,
      (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL),
      *(_QWORD *)(v12 + 176),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900031B2ALL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31B2Au);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(v12 + 176) + 8, *(_QWORD *)(v12 + 176), 203562LL);
LABEL_15:
    if ( *(_QWORD *)(v12 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 176) + 112LL)) )
    {
LABEL_6:
      v14 = *(_FILE_OBJECT **)(v12 + 272);
      if ( !v14 )
      {
        LOBYTE(v13) = v6;
        NtfsCreateInternalAttributeStream((_DWORD)a1, v12, v13, 0, (__int64)L"8:", 0LL);
        v14 = *(_FILE_OBJECT **)(v12 + 272);
      }
    }
    else
    {
LABEL_17:
      v14 = 0LL;
    }
    if ( *(_QWORD *)(v5 + 40) )
    {
      goto LABEL_20;
    }
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v12 + 176), 0);
}
