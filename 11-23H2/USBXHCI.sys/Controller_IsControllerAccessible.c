/*
 * XREFs of Controller_IsControllerAccessible
 * Callers:
 *     Bulk_EP_Disable
 *     Command_Initialize
 *     Command_SendCommand
 *     Command_WdfEvtWatchdogTimerFunction
 *     Control_EP_Disable
 *     Controller_Start
 *     Controller_UcxEvtReset
 *     DeviceSlot_Initialize
 *     Interrupter_ControllerResetPostReset
 *     Interrupter_D0Entry
 *     Isoch_EP_Disable
 *     Register_ControllerReset
 *     Register_ControllerStop
 *     Register_WaitForControllerReady
 *     RootHub_UcxEvtClearPortFeature
 *     RootHub_UcxEvtGetPortErrorCount
 *     RootHub_UcxEvtGetPortStatus
 *     RootHub_UcxEvtInterruptTransfer
 *     RootHub_UcxEvtSetPortFeature
 *     RootHub_WdfEvtTimer20PortResumeComplete
 *     UsbDevice_UcxEvtAddress
 *     UsbDevice_UcxEvtDisable
 *     UsbDevice_UcxEvtEnable
 *     UsbDevice_UcxEvtReset
 *     UsbDevice_UcxEvtUpdate
 *     UsbDevice_ValidateEndpointConfigureRequest
 *     XilDeviceSlot_SetDeviceContext
 * Callees:
 *     WPP_RECORDER_SF_DD
 */

char __fastcall Controller_IsControllerAccessible(__int64 a1)
{
  int v2; // ecx
  char v4[4]; // [rsp+28h] [rbp-20h]
  char v5[4]; // [rsp+30h] [rbp-18h]

  v2 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 88) + 16LL);
  if ( (_BYTE)v2 && !*(_BYTE *)(a1 + 397) )
  {
    return 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v5 = *(unsigned __int8 *)(a1 + 397);
    *(_DWORD *)v4 = v2;
    WPP_RECORDER_SF_DD(
      *(PVOID *)(a1 + 72),
      2u,
      4u,
      0xE8u,
      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      *(_DWORD *)v4,
      *(_DWORD *)v5);
  }
  return 0;
}
