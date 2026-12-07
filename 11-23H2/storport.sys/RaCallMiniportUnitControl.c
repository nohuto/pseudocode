/*
 * XREFs of RaCallMiniportUnitControl
 * Callers:
 *     RaidBusEnumeratorProcessNewUnit
 *     RaidBusEnumeratorVisitUnit
 *     RaidIsUnitControlSupported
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
 *     StorPortUnitIdleCondition
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall RaCallMiniportUnitControl(__int64 a1)
{
  unsigned int (__fastcall *v1)(__int64); // rax

  v1 = *(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 232) + 200LL);
  if ( v1 )
  {
    return v1(*(_QWORD *)(a1 + 240) + 16LL) != 0 ? 0xC0000001 : 0;
  }
  else
  {
    return 3221225659LL;
  }
}
