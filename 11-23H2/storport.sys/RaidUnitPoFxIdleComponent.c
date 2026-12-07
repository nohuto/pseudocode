/*
 * XREFs of RaidUnitPoFxIdleComponent
 * Callers:
 *     RaidPnPPassToMiniPort
 *     RaidUnitEndDeviceBusy
 *     RaidUnitEndMaintenanceTime
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     RaUnitDeregisterFromIdleDetection
 *     RaUnitQueryCapabilitiesIrp
 *     RaUnitScsiMiniportIoctl
 *     RaUnitStoragePowerIdle
 *     RaWmiPassToMiniPort
 *     StorPortUnitDirectedPowerUpRequestD0
 *     StorPortUnitPoFxD0Completion
 *     StorPortUnitPowerRequiredStep2
 * Callees:
 *     RaidAdapterPoFxIdleComponent
 *     RaidUnitCheckAndAcquirePoFx
 */

bool __fastcall RaidUnitPoFxIdleComponent(__int64 a1, ULONG a2, ULONG a3, _BYTE *a4)
{
  __int64 v4; // rbp
  char v5; // r15
  bool v6; // di
  bool v10; // bl
  int v12; // edi
  bool v13; // cl

  v4 = *(_QWORD *)(a1 + 24);
  v5 = 0;
  v6 = 0;
  v10 = 1;
  if ( !a4 || (v10 = (*a4 & 2) != 0, (*a4 & 1) != 0) )
  {
    if ( RaidUnitCheckAndAcquirePoFx(a1) )
    {
      PoFxIdleComponent(**(POHANDLE **)(a1 + 1792), a2, a3);
      v5 = 1;
      v12 = *(_DWORD *)(*(_QWORD *)(a1 + 1792) + 32LL);
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1784));
      v6 = (v12 & 2) == 0;
    }
  }
  if ( v10 )
  {
    if ( *(_QWORD *)(v4 + 4896) )
    {
      v13 = RaidAdapterPoFxIdleComponent(v4, 0, a3);
      if ( !v5 )
      {
        return v13;
      }
    }
  }
  return v6;
}
