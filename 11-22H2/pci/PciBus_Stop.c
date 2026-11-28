/*
 * XREFs of PciBus_Stop @ 0x1C006A600
 * Callers:
 *     <none>
 * Callees:
 *     PciCommitStateTransition @ 0x1C004C58C (PciCommitStateTransition.c)
 *     ExpressBridgeStop @ 0x1C006E704 (ExpressBridgeStop.c)
 */

__int64 __fastcall PciBus_Stop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a3 + 144);
  if ( v3 && *(_QWORD *)(v3 + 992) )
    ExpressBridgeStop();
  PciCommitStateTransition(a3, 3LL);
  return 0LL;
}
