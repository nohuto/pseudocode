/*
 * XREFs of RIMFreeDev
 * Callers:
 *     RIMAddInjectionDeviceOfType
 *     RIMAddNonPnpDeviceOfType
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDiscoverSpecificDevice
 *     RIMDoOnPnpNotification
 *     rimDoRimDevChangeAsyncWorkItem
 *     rimHandleAnyPnpRemovePendingDevices
 *     RIMIDERemoveInjectionDevice
 *     rimOnPnpArrived
 *     RIMOnPnpNotification
 *     RIMRemoveInjectionDevice
 *     RIMRemoveMouseOrKeyboardInjectionDevice
 *     RIMVirtDeviceClassNotifyAsyncWorkItem
 * Callees:
 *     ?ReportRimDevice@RimTelemetry@@SAXHHQEAURIMDEV@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMFreeSpecificDev
 */

__int64 __fastcall RIMFreeDev(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 *i; // rdi
  __int64 v6; // rax

  RimTelemetry::ReportRimDevice(0, -__CFSHR__(*(_DWORD *)(a2 + 200), 8), (struct RIMDEV *const)a2);
  for ( i = (__int64 *)(a1 + 424); ; i = (__int64 *)(v6 + 40) )
  {
    v6 = *i;
    if ( !*i )
    {
      break;
    }
    if ( v6 == a2 )
    {
      if ( *(_QWORD *)(a2 + 248) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 907);
      }
      *i = *(_QWORD *)(a2 + 40);
      *(_QWORD *)(a2 + 40) = 0LL;
      RIMFreeSpecificDev(a1, a2, v4);
      return 0LL;
    }
  }
  return 0LL;
}
