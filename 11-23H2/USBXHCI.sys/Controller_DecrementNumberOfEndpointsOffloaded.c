/*
 * XREFs of Controller_DecrementNumberOfEndpointsOffloaded
 * Callers:
 *     Endpoint_Disable
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Interrupter_DeInitializeAfterOffload
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall Controller_DecrementNumberOfEndpointsOffloaded(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  int MessageGuid; // [rsp+20h] [rbp-28h]

  DynamicLock_Acquire(*(_QWORD *)(a1 + 648));
  v5 = *(_DWORD *)(a1 + 640);
  if ( v5 )
  {
    v6 = v5 - 1;
    *(_DWORD *)(a1 + 640) = v6;
    if ( !v6 && *(_DWORD *)(a1 + 636) == 1 )
    {
      Interrupter_DeInitializeAfterOffload(*(_QWORD *)(a1 + 128));
      if ( *(_DWORD *)(a1 + 636) == 1 )
      {
        v7 = *(_QWORD *)(a1 + 832);
        *(_BYTE *)(a1 + 840) = 0;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 3040))(WdfDriverGlobals, v7);
      }
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v2,
        v3,
        v4,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
        39,
        "Underflow detected");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x139u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
    }
  }
  return DynamicLock_Release(*(_QWORD *)(a1 + 648));
}
