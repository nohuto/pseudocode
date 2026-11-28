/*
 * XREFs of UsbDevice_PendingTreePurgeCompleteByEndpoint @ 0x1C0010688
 * Callers:
 *     UcxEndpointEventHandler_CompletePendingTreePurge @ 0x1C0010670 (UcxEndpointEventHandler_CompletePendingTreePurge.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_PendingTreePurgeCompleteByEndpoint(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 64);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 1168), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      *(_QWORD *)(v1 + 1160),
      0LL);
    *(_QWORD *)(v1 + 1160) = 0LL;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1232))(
             WdfDriverGlobals,
             *(_QWORD *)(v1 + 320));
  }
  return result;
}
