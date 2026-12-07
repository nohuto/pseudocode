/*
 * XREFs of RaUnitAcquireRemoveLock
 * Callers:
 *     RaAdapterUpdateAssociatedUnitsIdentity
 *     RaidAdapterCheckWaitTimeout
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidUnitAbortSrb
 *     RaidUnitProcessBusyRequest
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaidUnitSetDevicePowerIrp
 *     RaidUnitSetSystemPowerIrp
 *     RaidUnitUpdateDynamicRegistrySettings
 *     RaUnitDeviceControlIrp
 *     RaUnitDeviceUsageNotificationIrp
 *     RaUnitGetInstances
 *     RaUnitPnpIrp
 *     RaUnitPowerIrp
 *     RaUnitStartResetIo
 *     RaUnitStorageDumpControl
 *     RaWmiDispatchIrp
 *     StorEtwResetCounters
 *     StorpLogPerUnitStatistics
 * Callees:
 *     RaUnitCheckRemoveState
 */

__int64 __fastcall RaUnitAcquireRemoveLock(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  int v6; // ebx
  __int64 v7; // r10

  v3 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v4 = *(_DWORD *)(v3 + *(_QWORD *)(a1 + 32));
  while ( (v4 & 1) == 0 )
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + *(_QWORD *)(a1 + 32)), v4 + 2, v4);
    if ( v5 == v4 )
    {
      goto LABEL_4;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 968));
LABEL_4:
  LOBYTE(a3) = -(char)a3;
  v6 = RaUnitCheckRemoveState(a1, a2 & -(__int64)((_BYTE)a3 != 0), a3);
  if ( v6 < 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 968), 0xFFFFFFFF) == 1 )
  {
    KeSetEvent((PRKEVENT)(v7 + 464), 0, 0);
  }
  return (unsigned int)v6;
}
