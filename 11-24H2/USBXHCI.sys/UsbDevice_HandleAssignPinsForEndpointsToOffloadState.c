/*
 * XREFs of UsbDevice_HandleAssignPinsForEndpointsToOffloadState
 * Callers:
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     _guard_dispatch_icall
 *     Debug_FreAssertMsg
 *     UsbDevice_SetResourceAssignment
 *     WPP_RECORDER_SF_sds
 */

char __fastcall UsbDevice_HandleAssignPinsForEndpointsToOffloadState(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r14d
  unsigned int v5; // ebp
  unsigned int v6; // eax
  unsigned int *v8; // rdi
  __int64 i; // rsi
  __int64 v11; // rax
  __int64 v12; // r15
  int v14; // [rsp+20h] [rbp-38h]

  v4 = 0;
  *(_DWORD *)(a1 + 588) = *(_DWORD *)(a2 + 84);
  v5 = 0;
  v6 = *(_DWORD *)(a2 + 84);
  v8 = *(unsigned int **)(a2 + 88);
  if ( v6 )
  {
    do
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 24); i = (unsigned int)(i + 1) )
      {
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8 * i),
                off_14006F068);
        v12 = v11;
        if ( *(unsigned __int8 *)(v11 + 106) == *((_WORD *)v8 + 2) )
        {
          ++v4;
          if ( *(_DWORD *)(v11 + 1384) )
          {
            Debug_FreAssertMsg(
              "Invalid endpoint offload state before marking it as pending",
              0LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\endpoint.h",
              1387LL);
          }
          else
          {
            *(_DWORD *)(v11 + 1384) = 1;
          }
          UsbDevice_SetResourceAssignment(a1, v12, *(unsigned int *)((char *)v8 + 6));
        }
      }
      ++v5;
      v8 = (unsigned int *)((char *)v8 + *v8);
      v6 = *(_DWORD *)(a2 + 84);
    }
    while ( v5 < v6 );
  }
  if ( v4 != v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        a2,
        a3,
        a4,
        v14,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
        190,
        "Mismatch encountered in AssignPinsForEndpointsToOffloadState");
    }
    LOBYTE(v6) = KdRefreshDebuggerNotPresent();
    if ( !(_BYTE)v6 )
    {
      __debugbreak();
    }
  }
  return v6;
}
