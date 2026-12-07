/*
 * XREFs of RaidUnitCancelWaitWakeIrp
 * Callers:
 *     RaUnitDeregisterFromIdleDetection
 *     StorPortUnitDirectedPowerDownCompletion
 *     StorPortUnitPoFxD0Completion
 *     StorPortUnitPoFxD3Completion
 * Callees:
 *     RaidUnitCheckAndAcquirePoFx
 */

BOOLEAN __fastcall RaidUnitCancelWaitWakeIrp(__int64 a1)
{
  BOOLEAN v2; // di
  _IRP *v3; // rcx

  v2 = 1;
  if ( RaidUnitCheckAndAcquirePoFx(a1) )
  {
    v3 = *(_IRP **)(*(_QWORD *)(a1 + 1792) + 72LL);
    if ( v3 )
    {
      v2 = IoCancelIrp(v3);
      *(_QWORD *)(*(_QWORD *)(a1 + 1792) + 72LL) = 0LL;
    }
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1784));
  }
  return v2;
}
