/*
 * XREFs of PciBus_Stop @ 0x1C0069350
 * Callers:
 *     <none>
 * Callees:
 *     PciCommitStateTransition @ 0x1C0052564 (PciCommitStateTransition.c)
 *     ExpressBridgeStop @ 0x1C006C4A0 (ExpressBridgeStop.c)
 */

__int64 __fastcall PciBus_Stop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a3 + 144);
  if ( v3 && *(_QWORD *)(v3 + 936) )
    ExpressBridgeStop();
  PciCommitStateTransition(a3, 3);
  return 0LL;
}
