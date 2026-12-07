/*
 * XREFs of UsbDevice_SetResourceAssignmentCompletion
 * Callers:
 *     <none>
 * Callees:
 *     Controller_IncrementNumberOfEndpointsOffloaded
 *     Debug_FreAssertMsg
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_SetConfigureRequestStatus
 */

void __fastcall UsbDevice_SetResourceAssignmentCompletion(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rdx

  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(_QWORD *)(v4 + 16);
  --*(_DWORD *)(v5 + 588);
  if ( *(_BYTE *)(a1 + 60) == 1 )
  {
    if ( *(_DWORD *)(v5 + 608) == 8 )
    {
      v6 = *(_DWORD *)(v4 + 1384);
      if ( v6 == 2 )
      {
        Debug_FreAssertMsg(
          "Endpoint is already offloaded",
          0LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\endpoint.h",
          1407LL);
      }
      else
      {
        if ( *(_DWORD *)(*(_QWORD *)v4 + 1204LL) == 2 )
        {
          LOBYTE(a2) = v6 == 1;
          Debug_FreAssertMsg(
            "Invalid current offload state",
            a2,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\endpoint.h",
            1414LL);
        }
        v7 = *(_QWORD *)v4;
        *(_DWORD *)(v4 + 1384) = 2;
        Controller_IncrementNumberOfEndpointsOffloaded(v7);
      }
    }
  }
  else
  {
    UsbDevice_SetConfigureRequestStatus(v5, -1073741823);
    *(_BYTE *)(v5 + 592) = 1;
  }
  if ( !*(_DWORD *)(v5 + 588) )
  {
    v8 = 1LL;
    if ( *(_BYTE *)(v5 + 592) )
    {
      v8 = 2LL;
    }
    UsbDevice_QueueConfigureEndpointEvent(v5, v8, a3, a4);
  }
}
