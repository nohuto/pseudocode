/*
 * XREFs of Controller_WdfEvtDeviceD0ExitPreInterruptsDisabled
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ControllerPreInterruptsDisableAcpiCallout
 *     Interrupter_D0ExitPreInterruptsDisabled
 *     McTemplateK0pqqh_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_qLL
 */

__int64 __fastcall Controller_WdfEvtDeviceD0ExitPreInterruptsDisabled(__int64 a1, int a2)
{
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // r8
  int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-28h]
  int MessageGuida; // [rsp+20h] [rbp-28h]
  char v13[8]; // [rsp+28h] [rbp-20h]
  int v14; // [rsp+28h] [rbp-20h]
  __int64 v15; // [rsp+30h] [rbp-18h]
  __int16 v16; // [rsp+30h] [rbp-18h]
  char v17[4]; // [rsp+38h] [rbp-10h]

  v4 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00653D8)
                 + 8);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 3104))(WdfDriverGlobals, a1);
  v7 = v5;
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    v16 = *(unsigned __int8 *)(v4 + 468);
    v14 = v5;
    MessageGuida = a2;
    McTemplateK0pqqh_EtwWriteTransfer(
      *(unsigned __int8 *)(v4 + 468),
      &USBXHCI_ETW_EVENT_CONTROLLER_D0_EXIT_PRE_INTERRUPTS_START,
      v6,
      *(_QWORD *)(v4 + 8),
      MessageGuida,
      v14,
      v16);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v17 = *(_DWORD *)(v4 + 420);
    LODWORD(v15) = a2;
    WPP_RECORDER_SF_qLL(
      *(PVOID *)(v4 + 72),
      4u,
      4u,
      0x54u,
      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      a1,
      v15,
      *(_DWORD *)v17);
  }
  ControllerPreInterruptsDisableAcpiCallout(a1);
  Interrupter_D0ExitPreInterruptsDisabled(*(_QWORD *)(v4 + 128));
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    LODWORD(v15) = 0;
    *(_DWORD *)v13 = v7;
    LODWORD(MessageGuid) = a2;
    McTemplateK0pqqq_EtwWriteTransfer(
      v8,
      &USBXHCI_ETW_EVENT_CONTROLLER_D0_EXIT_PRE_INTERRUPTS_COMPLETE,
      v9,
      *(_QWORD *)(v4 + 8),
      MessageGuid,
      *(_QWORD *)v13,
      v15);
  }
  return 0LL;
}
