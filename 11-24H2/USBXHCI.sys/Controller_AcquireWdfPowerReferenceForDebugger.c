/*
 * XREFs of Controller_AcquireWdfPowerReferenceForDebugger
 * Callers:
 *     Controller_LPEEnterExitCallback
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pt_EtwWriteTransfer
 *     WPP_RECORDER_SF_qd
 */

void __fastcall Controller_AcquireWdfPowerReferenceForDebugger(_QWORD *a1)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-28h]
  char v7[4]; // [rsp+30h] [rbp-18h]

  if ( !*((_BYTE *)a1 + 1160) )
  {
    v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64 (__fastcall *)(), int, const char *))(WdfFunctions_01033 + 3504))(
           WdfDriverGlobals,
           *a1,
           0LL,
           Controller_AcquireWdfPowerReferenceForDebugger,
           12695,
           "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c");
    if ( v2 >= 0 )
    {
      *((_BYTE *)a1 + 1160) = 1;
      if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
      {
        LODWORD(MessageGuid) = 1;
        McTemplateK0pt_EtwWriteTransfer(v4, v3, v5, a1, MessageGuid);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v7 = v2;
      WPP_RECORDER_SF_qd(
        (PVOID)a1[9],
        2u,
        4u,
        0x13Cu,
        (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
        *a1,
        *(_DWORD *)v7);
    }
  }
}
