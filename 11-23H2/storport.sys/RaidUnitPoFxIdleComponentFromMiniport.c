/*
 * XREFs of RaidUnitPoFxIdleComponentFromMiniport
 * Callers:
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidPnPPassToMiniPort
 *     RaidUnitCompleteRequest
 *     RaidUnitCompleteResetRequest
 *     RaWmiPassToMiniPort
 *     StorPortExtendedFunction
 * Callees:
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitPoFxIdleComponent
 */

__int64 __fastcall RaidUnitPoFxIdleComponentFromMiniport(__int64 a1, ULONG a2)
{
  __int64 v2; // rsi
  bool v4; // di
  __int64 v5; // rax

  v2 = *(_QWORD *)(a1 + 24);
  v4 = RaidUnitPoFxIdleComponent(a1, a2, 0, 0LL);
  if ( RaidUnitCheckAndAcquirePoFx(a1) )
  {
    _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1792) + 40LL));
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1792) + 160LL));
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1784));
  }
  v5 = *(_QWORD *)(v2 + 4896);
  if ( v5 )
  {
    _InterlockedDecrement64((volatile signed __int64 *)(v5 + 80));
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v2 + 4896) + 96LL));
  }
  return !v4 ? 0xC100000C : 0;
}
