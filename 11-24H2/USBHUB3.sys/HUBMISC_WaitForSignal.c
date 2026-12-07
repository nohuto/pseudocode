/*
 * XREFs of HUBMISC_WaitForSignal
 * Callers:
 *     HUBFDO_EvtDeviceAdd
 *     HUBFDO_EvtDeviceCleanupCallback
 *     HUBFDO_EvtDeviceD0Entry
 *     HUBFDO_EvtDeviceD0Exit
 *     HUBFDO_EvtDevicePrepareHardware
 *     HUBFDO_EvtDeviceReleaseHardware
 *     HUBHTX_GetPortStatusForBootDevice
 *     HUBPDO_EvtDeviceCleanup
 *     HUBPDO_EvtDeviceD0Entry
 *     HUBPDO_EvtDeviceD0Exit
 *     HUBPDO_EvtDeviceDisableWakeAtBus
 *     HUBPDO_EvtDeviceReleaseHardware
 *     HUBPDO_EvtDeviceResourceRequirementsQuery
 *     HUBPDO_EvtDeviceWdmIrpPreprocess
 *     HUBPDO_EvtDeviceWdmIrpQueryDeviceTextPreprocess
 *     HUBPDO_EvtDeviceWdmIrpQueryIdPreprocess
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_dqqs
 *     WPP_RECORDER_SF_qsqd
 */

int __fastcall HUBMISC_WaitForSignal(PVOID Object, const char *a2, const void *a3)
{
  int v6; // ebx
  __int64 v7; // rbp
  int result; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int Timeout; // [rsp+20h] [rbp-48h]
  int Timeouta; // [rsp+20h] [rbp-48h]
  LARGE_INTEGER v17; // [rsp+88h] [rbp+20h] BYREF

  v6 = 0;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         WdfDriverGlobals->Driver,
         off_14006C1E8);
  v17.QuadPart = -600000000LL;
  for ( result = KeWaitForSingleObject(Object, Executive, 0, 0, &v17);
        result == 258;
        result = KeWaitForSingleObject(Object, Executive, 0, 0, &v17) )
  {
    DbgPrint(
      "\nUSBHUB3 Watchdog: Thread 0x%p has waited %d minutes for %s to complete for WDF object 0x%p\n",
      KeGetCurrentThread(),
      ++v6,
      a2,
      a3);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qsqd(*(PVOID *)(v7 + 64), v12, v13, v14, Timeouta);
    }
  }
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return WPP_RECORDER_SF_dqqs(
             *(PVOID *)(v7 + 64),
             v9,
             v10,
             v11,
             Timeout,
             result,
             (char)KeGetCurrentThread(),
             (char)a3,
             a2);
  }
  return result;
}
