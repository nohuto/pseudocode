/*
 * XREFs of UsbDevice_PendingOperationCompleteByEndpoint @ 0x1C000C88C
 * Callers:
 *     UcxEndpointEventHandler_ClearEnabledFlagAndCompletePendingOperation @ 0x1C000C820 (UcxEndpointEventHandler_ClearEnabledFlagAndCompletePendingOperation.c)
 *     UcxEndpointStateEntryFunc_CompletingPendingOperation4 @ 0x1C000C850 (UcxEndpointStateEntryFunc_CompletingPendingOperation4.c)
 *     UcxEndpointEventHandler_CompletePendingOperation @ 0x1C000C870 (UcxEndpointEventHandler_CompletePendingOperation.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_PendingOperationCompleteByEndpoint(__int64 a1)
{
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi
  __int64 v4; // rdx

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 376), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v3 = *(__int64 (__fastcall **)(__int64))(a1 + 368);
    *(_QWORD *)(a1 + 368) = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        v4 = *(_QWORD *)(a1 + 16);
        LOBYTE(v4) = 5;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          v4,
          5,
          23,
          (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
          *(_QWORD *)(a1 + 16));
      }
    }
    return v3(a1);
  }
  return result;
}
