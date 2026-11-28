/*
 * XREFs of NtfsDeleteAllocationFromRecord @ 0x1C00CE344
 * Callers:
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteAllocationFromRecord(_QWORD *a1, __int64 a2, _QWORD *a3, char a4, char a5)
{
  char v8; // r14
  __int64 v9; // r15
  __int64 v10; // r12
  __int64 Scb; // rax
  __int64 v12; // rbx
  int v13; // r8d
  __int64 v14; // rcx
  int v15; // r9d
  unsigned __int64 v16; // rcx
  __int128 v17; // [rsp+58h] [rbp-50h] BYREF
  char v18; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v19; // [rsp+C0h] [rbp+18h]
  char v20; // [rsp+C8h] [rbp+20h]

  v20 = a4;
  v17 = 0LL;
  v18 = 0;
  v8 = 0;
  v9 = *a3;
  LOWORD(v17) = 2 * *(unsigned __int8 *)(*a3 + 9LL);
  WORD1(v17) = v17;
  *((_QWORD *)&v17 + 1) = v9 + *(unsigned __int16 *)(v9 + 10);
  v10 = *(_QWORD *)(a2 + 112);
  Scb = NtfsCreateScb((_DWORD)a1, a2, *(_DWORD *)v9, (unsigned int)&v17, 0, 0LL, (__int64)&v18);
  v12 = Scb;
  v19 = Scb;
  if ( !v10 && *(_QWORD *)(a2 + 112) )
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 203462LL);
  NtfsAcquireExclusiveScbEx(a1, Scb, 0);
  if ( (*(_DWORD *)(v12 + 192) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v12, v9);
  if ( v18
    && (*(_QWORD *)(*(_QWORD *)(v12 + 280) + 16LL)
     || *(_QWORD *)(v12 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 176) + 112LL)))
    && !*(_QWORD *)(v12 + 272) )
  {
    LOBYTE(v13) = 1;
    NtfsCreateInternalAttributeStream((_DWORD)a1, v12, v13, 0, (__int64)L"8:", 0LL);
  }
  if ( a3[5] )
  {
    v16 = a3[4] + *(unsigned __int16 *)(a3[4] + 4LL);
    if ( v16 < a3[8] )
    {
      if ( *(_QWORD *)(v16 + 8) )
        v8 = 1;
    }
  }
  NtfsDeleteAllocation((_DWORD)a1, 0x7FFFFFFFFFFFFFFFLL, a5, v20);
  if ( v8 )
  {
    NtfsCleanupAttributeContext(v14, a3);
    memset(a3, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)a1,
                             *(_QWORD *)(v12 + 176),
                             (PCUNICODE_STRING)(v12 + 256),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)a3)
      && (*(_DWORD *)(v12 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        203560,
        v15,
        *(_QWORD *)(v12 + 176) + 8LL,
        *(_QWORD *)(v12 + 176),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900031B28LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x31B28u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v12 + 176) + 8, *(_QWORD *)(v12 + 176), 203560LL);
    }
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v12 + 176), 0);
}
