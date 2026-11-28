/*
 * XREFs of NtfsInitializeReparseFile @ 0x1C01A1FC4
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C0127670 (NtfsDeleteFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C01A21E0 (NtfsInitializeReparsePointIndex.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeReparseFile(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  int v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF

  v4 = NtfsInitializeFileInDirectory(
         a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         &NtfsReparsePointName,
         0,
         1u,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         a3);
  v5 = v4;
  v7 = v4;
  if ( !v4 )
  {
    NtfsAttachCorruptionSimple((_DWORD)a1, 1, 2050, 4596907, 0, v6);
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xDC004624ABLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000032, 0x4624ABu);
    NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 4596907LL);
  }
  NtfsInitializeReparsePointIndex((_DWORD)a1, v4);
  if ( *(_QWORD *)(v5 + 64) == v5 + 64 )
    NtfsDeleteFcb((__int64)a1, &v7, 0LL);
}
