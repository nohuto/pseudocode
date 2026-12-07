/*
 * XREFs of RaidIsAdapterControlSupported
 * Callers:
 *     RaidAdapterDeviceReset
 *     RaidAdapterFilterResourceRequirementsIrp
 *     RaidAdapterPowerUpDeviceCompletion
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 *     RaidAdapterQueryCoolingInterface
 *     RaidAdapterRescanBus
 *     RaidAdapterRestartAdapter
 *     RaidAdapterSendCryptoOperationSynchronously
 *     RaidAdapterSendPoFxActiveToMiniport
 *     RaidAdapterSendPoFxIdleStateToMiniport
 *     RaidAdapterSendPoFxPowerRequiredToMiniport
 *     RaidAdapterSendPowerToMiniport
 *     RaidAdapterSetMaxOperationalPower
 *     RaidAdapterStartDevice
 *     RaidAdapterStartMiniport
 *     RaidAdapterStop
 *     RaidAdapterStopAdapter
 *     RaidAdapterStopOnPowerdown
 *     RaidAdapterStorageGetInternalDataIoctl
 *     RaidAdapterSurpriseRemovalIrp
 *     RaidCoalescingCallback
 *     RaidGetStorageAdapterFruIdProperty
 *     RaidGetStorageAdapterSerialNumberProperty
 *     RaidPowerSettingCallback
 *     StorAdapterNeedsUpdate
 *     StorEnableAdapterDiagnosticEvents
 *     StorEnableAdapterHealthEvents
 *     StorEnableAdapterOperationalEvents
 *     StorPortAdapterActiveCondition
 *     StorPortAdapterDirectedPowerDown
 *     StorPortAdapterDirectedPowerUp
 *     StorPortAdapterIdleCondition
 *     StorPortAdapterIdleState
 *     StorPortAdapterPowerControl
 *     StorPortAdapterPowerNotRequiredStep1
 *     StorPortAdapterPowerRequiredStep1
 * Callees:
 *     RaCallMiniportAdapterControl
 *     RaMiniportIsFeatureSupported
 */

__int64 __fastcall RaidIsAdapterControlSupported(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  unsigned int v4; // edi
  __int64 v6; // rcx
  _DWORD *v7; // r9
  __int64 v8; // rcx
  _DWORD *v9; // r9
  __int64 v10; // rcx
  _DWORD *v11; // r9
  __int64 v12; // rcx
  _DWORD *v13; // r9
  __int64 v14; // rcx
  _DWORD *v15; // r9

  v2 = a1 + 336;
  v3 = a2;
  if ( (*(_BYTE *)(a1 + 584) & 0x10) != 0 )
  {
    return *(unsigned __int8 *)(v3 + v2 + 276);
  }
  *(_OWORD *)(a1 + 608) = 0LL;
  *(_OWORD *)(a1 + 624) = 0LL;
  *(_DWORD *)(a1 + 608) = 19;
  v4 = 0;
  if ( RaMiniportIsFeatureSupported(a1 + 336, 2) )
  {
    *v7 = 20;
  }
  if ( RaMiniportIsFeatureSupported(v6, 3) )
  {
    *v9 = 21;
  }
  if ( RaMiniportIsFeatureSupported(v8, 5) )
  {
    *v11 = 22;
  }
  if ( RaMiniportIsFeatureSupported(v10, 6) )
  {
    *v13 = 23;
  }
  if ( RaMiniportIsFeatureSupported(v12, 7) )
  {
    *v15 = 24;
  }
  if ( (int)RaCallMiniportAdapterControl(v14, 0LL, (__int64)v15) >= 0 )
  {
    *(_BYTE *)(v2 + 248) |= 0x10u;
    return *(unsigned __int8 *)(v3 + v2 + 276);
  }
  return v4;
}
