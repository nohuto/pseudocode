/*
 * XREFs of RaidIsUnitControlSupported
 * Callers:
 *     RaidBusEnumeratorProcessNewUnit
 *     RaidBusEnumeratorVisitUnit
 *     RaidUnitProcessSetDevicePowerIrp
 *     RaidUnitSendPoFxIdleStateToMiniport
 *     RaidUnitSendPoFxPowerControlToMiniport
 *     RaidUnitSendPoFxPowerRequiredToMiniport
 *     RaidUnitSendPowerToMiniport
 *     RaUnitAdapterRemove
 *     RaUnitDeleteDeviceIrp
 *     RaUnitDeregisterFromIdleDetection
 *     RaUnitDeviceUsageNotificationIrp
 *     RaUnitRegisterForIdleDetection
 *     RaUnitStartDeviceIrp
 *     RaUnitStorageGetInternalDataIoctl
 *     RaUnitStorageQueryDeviceFruIdPropertyIoctl
 *     RaUnitSurpriseRemovalIrp
 *     StorPortUnitActiveConditionStep1
 *     StorPortUnitDirectedPowerDown
 *     StorPortUnitDirectedPowerUp
 *     StorPortUnitIdleCondition
 *     StorPortUnitIdleState
 *     StorPortUnitPowerNotRequiredStep1
 *     StorPortUnitPowerRequiredStep1
 * Callees:
 *     RaCallMiniportUnitControl
 *     RaMiniportIsFeatureSupported
 */

char __fastcall RaidIsUnitControlSupported(__int64 a1, int a2)
{
  __int64 v2; // rbx
  char v3; // di
  __int64 v4; // rsi
  __int64 v6; // rcx
  _DWORD *v7; // r9
  __int64 v8; // rcx
  _DWORD *v9; // r9
  __int64 v10; // rcx
  _DWORD *v11; // r9

  v2 = *(_QWORD *)(a1 + 24);
  v3 = 0;
  v4 = a2;
  if ( **(_DWORD **)(v2 + 568) == 208 )
  {
    if ( (*(_BYTE *)(v2 + 584) & 8) != 0 )
    {
      return *(_BYTE *)(v4 + v2 + 592);
    }
    *(_QWORD *)(v2 + 592) = 0LL;
    *(_QWORD *)(v2 + 600) = 0LL;
    *(_DWORD *)(v2 + 588) = 12;
    if ( RaMiniportIsFeatureSupported(v2 + 336, 0) )
    {
      *v7 = 13;
    }
    if ( RaMiniportIsFeatureSupported(v6, 1) )
    {
      *v9 = 14;
    }
    if ( RaMiniportIsFeatureSupported(v8, 4) )
    {
      *v11 = 15;
    }
    if ( (int)RaCallMiniportUnitControl(v10, 0LL, (__int64)v11) >= 0 )
    {
      *(_BYTE *)(v2 + 584) |= 8u;
      return *(_BYTE *)(v4 + v2 + 592);
    }
  }
  return v3;
}
