/*
 * XREFs of AcpiDeviceResetInvokeReset
 * Callers:
 *     ACPIBusAndFilterIrpQueryPnpDeviceState
 * Callees:
 *     ACPIDeviceInitializePowerRequest
 *     ACPIDeviceInternalSynchronizeRequest
 *     AcpiResetDeviceAlreadyProcessed
 */

__int64 __fastcall AcpiDeviceResetInvokeReset(__int64 a1, __int64 a2)
{
  KIRQL v4; // al
  __int64 v5; // rdi
  KIRQL v6; // bp
  __int64 v7; // rcx
  _QWORD *i; // rbx
  __int64 v9; // r10
  __int64 v10; // r10
  POWER_STATE v11; // edx

  v4 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  v5 = *(_QWORD *)(a1 + 952);
  v6 = v4;
  *(_QWORD *)(v5 + 24) = a2;
  if ( !*(_BYTE *)(v5 + 16) )
  {
    v7 = *(_QWORD *)(v5 + 72);
    for ( i = *(_QWORD **)(v7 + 48); i != (_QWORD *)(v7 + 48); v7 = *(_QWORD *)(v5 + 72) )
    {
      v9 = (__int64)(i - 5);
      i = (_QWORD *)*i;
      if ( !AcpiResetDeviceAlreadyProcessed(v7, v9) )
      {
        *(_QWORD *)(*(_QWORD *)(v10 + 32) + 1120LL) |= 0x10000000uLL;
        ACPIDeviceInitializePowerRequest(*(_QWORD *)(v10 + 32), (POWER_STATE)4, 0LL, 0LL, 0LL, 0, 0, 0);
      }
    }
    goto LABEL_10;
  }
  v11.SystemState = *(_SYSTEM_POWER_STATE *)(a1 + 384);
  *(_QWORD *)(*(_QWORD *)(v5 + 72) + 16LL) |= 0x2000uLL;
  if ( *(_BYTE *)(v5 + 18) )
  {
    ACPIDeviceInitializePowerRequest(a1, v11, 0LL, 0LL, v5, 0, 0, 0);
LABEL_10:
    ACPIDeviceInternalSynchronizeRequest(
      (_QWORD *)a1,
      (void (__fastcall *)(__int64, __int64, __int64))AcpiDeviceResetCompleteReset,
      v5);
    goto LABEL_11;
  }
  ACPIDeviceInitializePowerRequest(
    a1,
    v11,
    0LL,
    (void (__fastcall *)(__int64, __int64, __int64))AcpiDeviceResetCompleteReset,
    v5,
    0,
    0,
    0);
LABEL_11:
  KeReleaseSpinLock(&AcpiPowerLock, v6);
  return 259LL;
}
