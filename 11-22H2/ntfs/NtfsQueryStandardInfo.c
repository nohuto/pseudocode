/*
 * XREFs of NtfsQueryStandardInfo @ 0x1C01544F0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsFillStandardInfo @ 0x1C0154870 (NtfsFillStandardInfo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsQueryStandardInfo(__int64 a1, int a2, __int64 a3, int a4, _DWORD *a5, __int64 a6)
{
  char v10; // si
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v13[12]; // [rsp+60h] [rbp-68h] BYREF

  v10 = 0;
  memset(v13, 0, 0x58uLL);
  *a5 -= 24;
  if ( (*(_DWORD *)(a3 + 192) & 0x20) == 0 )
  {
    v10 = 1;
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(a3 + 176),
           (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
           *(_DWORD *)(a3 + 248),
           (PCUNICODE_STRING)(a3 + 256),
           0LL,
           0,
           0LL,
           0,
           (unsigned __int64)v13) )
    {
      NtfsUpdateScbFromAttribute(a1, a3, v13[0]);
    }
    else if ( *(_DWORD *)(a3 + 248) != 160 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 986723, v11, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x147000F0E63LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF0E63u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 986723LL);
    }
  }
  NtfsFillStandardInfo(a1, a2, a4, a3, a6);
  if ( v10 )
    NtfsCleanupAttributeContext(v12, v13);
}
