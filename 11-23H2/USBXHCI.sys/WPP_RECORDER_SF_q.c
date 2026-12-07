/*
 * XREFs of WPP_RECORDER_SF_q
 * Callers:
 *     Command_Create
 *     CommonBuffer_Create
 *     CommonBuffer_WdfEvtCleanupCallback
 *     Controller_ExecuteHSICDisconnectInU3Workaround
 *     Controller_ExecuteKBLPowerTransitionWorkaround
 *     Controller_LPEEnterExitCallback
 *     Controller_UcxEvtGetFrameNumberAndQpcForTimeSync
 *     Controller_UcxEvtStartTrackingForTimeSync
 *     Controller_UcxEvtStopTrackingForTimeSync
 *     Controller_WdfEvtDeviceArmWakeFromS0
 *     Controller_WdfEvtDeviceArmWakeFromSx
 *     Controller_WdfEvtDeviceDisarmWakeFromS0
 *     Controller_WdfEvtDeviceDisarmWakeFromSx
 *     Controller_WdfEvtDevicePrepareHardware
 *     Controller_WdfEvtDeviceReleaseHardware
 *     Controller_WdfEvtDeviceSelfManagedIoCleanup
 *     Controller_WdfEvtDeviceSelfManagedIoInit
 *     Controller_WdfEvtDeviceWakeFromS0Triggered
 *     Controller_WdfEvtWatchdogTimerFunc
 *     ControllerPreInterruptsDisableAcpiCallout
 *     DeviceSlot_Create
 *     DmaEnabler_Create
 *     Endpoint_SM_RequestControllerResetDueToRepeatedStopEndpointFailure
 *     ESM_SimulatingEndpointHaltReceivedOnTimeout
 *     ESM_SimulatingExpectedEventTRBsProcessedAfterHaltOnTimeout
 *     ESM_SimulatingExpectedEventTRBsProcessedOnTimeout
 *     ESM_SimulatingFSEReceivedOnTimeout
 *     IntelPptFilter_Create
 *     IoControl_Create
 *     Register_Create
 *     Register_FindFirstExtendedCapability
 *     Register_FindNextExtendedCapability
 *     Register_ParseCapabilityRegister
 *     SecureChannel_Create
 *     SecureDmaEnabler_Create
 *     UsbDevice_EnableCompletion
 *     UsbDevice_UcxEvtDeviceAdd
 *     XilCoreCommonBuffer_FreeUnusedResources
 *     XilCoreDeviceSlot_AllocateResources
 *     XilCoreUsbDevice_Create
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_q(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v10; // eax
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, MessageGuid);
  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      MessageGuid,
      a4,
      va,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, va, 8LL, 0LL);
}
