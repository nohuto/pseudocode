/*
 * XREFs of RaCallMiniportAdapterControl
 * Callers:
 *     RaidAdapterDeviceReset
 *     RaidAdapterFilterResourceRequirementsIrp
 *     RaidAdapterPerfStateCallback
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
 *     RaidAdapterStopAdapter
 *     RaidAdapterStorageGetInternalDataIoctl
 *     RaidAdapterSurpriseRemovalIrp
 *     RaidGetStorageAdapterFruIdProperty
 *     RaidGetStorageAdapterSerialNumberProperty
 *     RaidIsAdapterControlSupported
 *     RaidPowerSettingCallback
 *     StorEnableAdapterDiagnosticEvents
 *     StorEnableAdapterHealthEvents
 *     StorEnableAdapterOperationalEvents
 *     StorPortAdapterPowerControl
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall RaCallMiniportAdapterControl(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 (__fastcall *v2)(__int64); // rax
  int v3; // eax

  v1 = 0;
  v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 232) + 120LL);
  if ( !v2 )
  {
    return 3221225659LL;
  }
  v3 = v2(*(_QWORD *)(a1 + 240) + 16LL);
  if ( v3 )
  {
    v1 = -1073741823;
    if ( v3 == 2 )
    {
      return (unsigned int)-2147483631;
    }
  }
  return v1;
}
