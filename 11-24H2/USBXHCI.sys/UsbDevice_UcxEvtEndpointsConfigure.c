/*
 * XREFs of UsbDevice_UcxEvtEndpointsConfigure
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_IsControllerAccessible
 *     Debug_FreAssertMsg
 *     UsbDevice_QueueConfigureEndpointEvent
 */

void __fastcall UsbDevice_UcxEvtEndpointsConfigure(__int64 a1, __int64 a2)
{
  __int16 v3; // ax
  __int64 v4; // rbp
  int v5; // esi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rdx
  bool v10; // zf
  __int64 v11; // r8
  __int64 v12; // r9
  _OWORD v13[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-18h]

  memset(v13, 0, sizeof(v13));
  v14 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v13[0]) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_7;
    }
    v3 = -1;
  }
  else
  {
    v3 = 40;
  }
  LOWORD(v13[0]) = v3;
LABEL_7:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v13);
  *(_WORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              a2,
              off_14006EF00) = 0;
  v4 = *((_QWORD *)&v13[0] + 1);
  v5 = *(_DWORD *)(*((_QWORD *)&v13[0] + 1) + 24LL);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(*((_QWORD *)&v13[0] + 1) + 16LL),
         off_14006F1A8);
  LOBYTE(v7) = v6 != 0;
  v8 = v6;
  Debug_FreAssertMsg("Invalid parameter", v7, "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c", 5246LL);
  if ( Controller_IsControllerAccessible(*(_QWORD *)(v8 + 8)) )
  {
    *(_QWORD *)(v8 + 448) = a2;
    *(_QWORD *)(v8 + 600) = v4;
    *(_DWORD *)(v8 + 456) = 259;
    v10 = *(_DWORD *)(v8 + 608) == 0;
    *(_BYTE *)(v8 + 440) = v5 == 0;
    LOBYTE(v9) = v10;
    Debug_FreAssertMsg(
      "Initial state must be ConfigureEndpoint_Uninitialized",
      v9,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
      5266LL);
    UsbDevice_QueueConfigureEndpointEvent(v8, 5LL, v11, v12);
  }
  else
  {
    *(_QWORD *)(v8 + 448) = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
      WdfDriverGlobals,
      a2,
      v5 != 0 ? 0xC000000E : 0);
  }
}
