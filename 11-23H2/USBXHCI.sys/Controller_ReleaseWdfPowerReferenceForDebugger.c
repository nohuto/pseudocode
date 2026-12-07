/*
 * XREFs of Controller_ReleaseWdfPowerReferenceForDebugger
 * Callers:
 *     Controller_LPEEnterExitCallback
 *     Controller_WdfEvtDeviceSelfManagedIoCleanup
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pt_EtwWriteTransfer
 */

NTSTATUS __fastcall Controller_ReleaseWdfPowerReferenceForDebugger(__int64 a1)
{
  NTSTATUS result; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // [rsp+20h] [rbp-18h]

  if ( *(_BYTE *)(a1 + 600) )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void (__fastcall *)(_QWORD *), __int64, const char *))(WdfFunctions_01023 + 3512))(
               WdfDriverGlobals,
               *(_QWORD *)a1,
               Controller_AcquireWdfPowerReferenceForDebugger,
               10576LL,
               "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c");
    *(_BYTE *)(a1 + 600) = 0;
    if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
    {
      LODWORD(v6) = 0;
      return McTemplateK0pt_EtwWriteTransfer(v4, v3, v5, a1, v6);
    }
  }
  return result;
}
