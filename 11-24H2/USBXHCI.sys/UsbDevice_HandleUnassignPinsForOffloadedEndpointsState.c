/*
 * XREFs of UsbDevice_HandleUnassignPinsForOffloadedEndpointsState
 * Callers:
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     _guard_dispatch_icall
 *     Debug_FreAssertMsg
 *     UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList
 *     UsbDevice_SetResourceAssignment
 */

void __fastcall UsbDevice_HandleUnassignPinsForOffloadedEndpointsState(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // ebp
  unsigned int i; // edi
  __int64 v9; // rax

  v2 = a2;
  v4 = 0;
  LOBYTE(a2) = *(_DWORD *)(a2 + 40) != 0;
  Debug_FreAssertMsg(
    "Unexpected EndpointsToDisableCount",
    a2,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
    4460LL);
  v5 = UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList(v2);
  *(_DWORD *)(a1 + 588) = v5;
  v7 = v5;
  for ( i = 0; i < *(_DWORD *)(v2 + 40); ++i )
  {
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(*(_QWORD *)(v2 + 48) + 8LL * i),
           off_14006F068);
    if ( *(_DWORD *)(v9 + 1384) == 2 )
    {
      ++v4;
      UsbDevice_SetResourceAssignment(a1, v9, 0);
    }
  }
  LOBYTE(v6) = v4 == v7;
  Debug_FreAssertMsg(
    "Mismatch encountered in UnassignPinsForOffloadedEndpointsState",
    v6,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
    4484LL);
}
