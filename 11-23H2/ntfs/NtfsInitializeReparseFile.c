/*
 * XREFs of NtfsInitializeReparseFile @ 0x1C01A3AB4
 * Callers:
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x1C0133660 (NtfsDeleteFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A22F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C01A4050 (NtfsInitializeReparsePointIndex.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F430 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsInitializeReparseFile(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  _DWORD *v4; // rdi
  int v5; // [rsp+28h] [rbp-30h]
  _DWORD *v6; // [rsp+68h] [rbp+10h] BYREF

  v4 = NtfsInitializeFileInDirectory(
         a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         NtfsReparsePointName,
         0,
         1u,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         a3);
  v6 = v4;
  if ( !v4 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 4596955, 0, v5);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDC004624DBLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x4624DBu);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 4596955LL);
  }
  NtfsInitializeReparsePointIndex(a1);
  if ( *((_DWORD **)v4 + 8) == v4 + 16 )
    NtfsDeleteFcb(a1, (__int64 *)&v6, 0LL);
}
