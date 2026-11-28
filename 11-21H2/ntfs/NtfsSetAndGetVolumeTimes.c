/*
 * XREFs of NtfsSetAndGetVolumeTimes @ 0x1C01ABB78
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C006834C (NtfsPostVcbIsCorrupt.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsSetAndGetVolumeTimes(__int64 a1, _QWORD *a2, char a3)
{
  int v6; // r9d
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  size_t v9; // [rsp+40h] [rbp-78h]
  _QWORD v10[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v10, 0, 0x58uLL);
  LODWORD(v9) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2[24] + 176LL),
          (_DWORD *)(*(_QWORD *)(a2[24] + 176LL) + 8LL),
          16,
          0LL,
          0LL,
          0,
          0LL,
          v9,
          (__int64)v10) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      4594890,
      v6,
      *(_QWORD *)(a2[24] + 176LL) + 8LL,
      *(_QWORD *)(a2[24] + 176LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD900461CCALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x461CCAu);
    NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(a2[24] + 176LL) + 8, *(_QWORD *)(a2[24] + 176LL), 4594890LL);
  }
  v7 = (_QWORD *)(v10[0] + *(unsigned __int16 *)(v10[0] + 20LL));
  a2[56] = *v7;
  a2[57] = v7[1];
  a2[58] = v7[2];
  a2[59] = v7[3];
  NtfsCleanupAttributeContext((__int64)v7, v10);
  if ( a3 )
    NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x900461CFCLL);
  NtfsCleanupAttributeContext(v8, v10);
}
