/*
 * XREFs of Controller_DecrementNumberOfEndpointsOffloaded
 * Callers:
 *     Endpoint_Disable
 * Callees:
 *     _guard_dispatch_icall
 *     Debug_FreAssertMsg
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Interrupter_DeInitializeAfterOffload
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall Controller_DecrementNumberOfEndpointsOffloaded(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rdx

  DynamicLock_Acquire(*(_QWORD *)(a1 + 1216));
  v2 = *(_DWORD *)(a1 + 1208);
  if ( v2 )
  {
    v3 = v2 - 1;
    *(_DWORD *)(a1 + 1208) = v3;
    if ( !v3 && *(_DWORD *)(a1 + 1204) == 1 )
    {
      Interrupter_DeInitializeAfterOffload(*(_QWORD *)(a1 + 128));
      if ( *(_DWORD *)(a1 + 1204) == 1 )
      {
        v4 = *(_QWORD *)(a1 + 1400);
        *(_BYTE *)(a1 + 1408) = 0;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3040))(WdfDriverGlobals, v4);
      }
    }
  }
  else
  {
    Debug_FreAssertMsg(
      "Underflow detected",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
      15297LL);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x16Au, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
    }
  }
  return DynamicLock_Release(*(_QWORD *)(a1 + 1216));
}
