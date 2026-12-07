/*
 * XREFs of WPP_RECORDER_SF_qd
 * Callers:
 *     Command_D0Entry
 *     Command_WdfEvtWatchdogTimerFunction
 *     Controller_AcquireWdfPowerReferenceForDebugger
 *     Controller_EvtDeviceFileClose
 *     Controller_UcxEvtStopTrackingForTimeSync
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 *     ControllerPreInterruptsDisableAcpiCallout
 *     Device_QueryCapabilities
 *     DeviceSlot_D0Entry
 *     DeviceSlot_D0EntryCleanupState
 *     Interrupter_CreateInterrupter
 *     Interrupter_DeferredWorkProcessor
 *     Register_PrepareHardware
 *     UsbDevice_SetDeviceDisabled
 *     XilCoreDeviceSlot_ClearDeviceContext
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_qd(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v10; // eax
  __int64 v12; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v12 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      MessageGuid,
      a4,
      (__int64 *)va,
      8LL,
      va1,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, va, 8LL, va1, 4LL, 0LL);
}
