/*
 * XREFs of NtfsInitializeQuotaFile @ 0x1C01A1E88
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C0127670 (NtfsDeleteFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01A2278 (NtfsInitializeQuotaIndex.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeQuotaFile(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rdi
  int v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+68h] [rbp+10h] BYREF

  v3 = NtfsInitializeFileInDirectory(
         a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         &NtfsQuotaName,
         0,
         1u,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         0);
  v5 = v3;
  if ( !v3 )
  {
    NtfsAttachCorruptionSimple((_DWORD)a1, 1, 2050, 4596720, 0, v4);
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xDA004623F0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000032, 0x4623F0u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 4596720LL);
  }
  NtfsInitializeQuotaIndex((int)a1);
  if ( *(_QWORD *)(v3 + 64) == v3 + 64 )
    NtfsDeleteFcb((__int64)a1, &v5, 0LL);
}
