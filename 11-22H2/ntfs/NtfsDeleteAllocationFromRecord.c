/*
 * XREFs of NtfsDeleteAllocationFromRecord @ 0x1C011B830
 * Callers:
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteAllocationFromRecord(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5)
{
  char v8; // r14
  __int64 v9; // r15
  __int64 v10; // r12
  __int64 Scb; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  int v14; // r9d
  unsigned __int64 v15; // rcx
  __int128 v16; // [rsp+58h] [rbp-50h] BYREF
  char v17; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v18; // [rsp+C0h] [rbp+18h]
  char v19; // [rsp+C8h] [rbp+20h]

  v19 = a4;
  v16 = 0LL;
  v17 = 0;
  v8 = 0;
  v9 = *a3;
  LOWORD(v16) = 2 * *(unsigned __int8 *)(*a3 + 9LL);
  WORD1(v16) = v16;
  *((_QWORD *)&v16 + 1) = v9 + *(unsigned __int16 *)(v9 + 10);
  v10 = *(_QWORD *)(a2 + 112);
  Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v9, (unsigned int)&v16, 0, 0LL, (__int64)&v17);
  v12 = Scb;
  v18 = Scb;
  if ( !v10 && *(_QWORD *)(a2 + 112) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 203464LL);
  NtfsAcquireExclusiveScbEx(a1, Scb, 0);
  if ( (*(_DWORD *)(v12 + 192) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v12, v9);
  if ( v17
    && (*(_QWORD *)(*(_QWORD *)(v12 + 280) + 16LL)
     || *(_QWORD *)(v12 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 176) + 112LL)))
    && !*(_QWORD *)(v12 + 272) )
  {
    NtfsCreateInternalAttributeStream(a1, v12, 1, 0, (__int64)L"8:", 0LL);
  }
  if ( a3[5] )
  {
    v15 = a3[4] + *(unsigned __int16 *)(a3[4] + 4LL);
    if ( v15 < a3[8] )
    {
      if ( *(_QWORD *)(v15 + 8) )
        v8 = 1;
    }
  }
  NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, a5, v19);
  if ( v8 )
  {
    NtfsCleanupAttributeContext(v13, a3);
    memset(a3, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v12 + 176),
            (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL),
            *(_DWORD *)(v12 + 248),
            (PCUNICODE_STRING)(v12 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)a3)
      && (*(_DWORD *)(v12 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203562, v14, *(_QWORD *)(v12 + 176) + 8LL, *(_QWORD *)(v12 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031B2ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31B2Au);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v12 + 176) + 8, *(_QWORD *)(v12 + 176), 203562LL);
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v12 + 176), 0);
}
