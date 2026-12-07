/*
 * XREFs of Controller_IsControllerAccessible
 * Callers:
 *     Bulk_EP_Disable
 *     Command_Initialize
 *     Command_SendCommand
 *     Command_WdfEvtWatchdogTimerFunction
 *     Control_EP_Disable
 *     Controller_InternalReset
 *     Controller_Start
 *     Controller_UcxEvtReset
 *     DeviceSlot_Initialize
 *     Interrupter_D0Entry
 *     Isoch_EP_Disable
 *     Register_ControllerReset
 *     Register_ControllerStop
 *     Register_WaitForControllerReady
 *     RootHub_UcxEvtClearPortFeature
 *     RootHub_UcxEvtGetPortErrorCount
 *     RootHub_UcxEvtInterruptTransfer
 *     RootHub_UcxEvtSetPortFeature
 *     RootHub_WdfEvtTimer20PortResumeComplete
 *     UsbDevice_UcxEvtAddress
 *     UsbDevice_UcxEvtDisable
 *     UsbDevice_UcxEvtEnable
 *     UsbDevice_UcxEvtEndpointsConfigure
 *     UsbDevice_UcxEvtReset
 *     UsbDevice_UcxEvtUpdate
 *     UsbDevice_ValidateEndpointConfigureRequest
 *     XilDeviceSlot_SetDeviceContext
 * Callees:
 *     WPP_RECORDER_SF_dD
 */

char __fastcall Controller_IsControllerAccessible(__int64 a1)
{
  int v2; // ecx
  _BYTE *v3; // rax
  char v5[4]; // [rsp+28h] [rbp-20h]
  char v6[4]; // [rsp+30h] [rbp-18h]

  v2 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 88) + 16LL);
  v3 = (_BYTE *)(a1 + 797);
  if ( (_BYTE)v2 && !*v3 )
  {
    return 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = (unsigned __int8)*v3;
    *(_DWORD *)v5 = v2;
    WPP_RECORDER_SF_dD(
      *(PVOID *)(a1 + 72),
      2u,
      4u,
      0x115u,
      (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
      *(_DWORD *)v5,
      *(_DWORD *)v6);
  }
  return 0;
}
