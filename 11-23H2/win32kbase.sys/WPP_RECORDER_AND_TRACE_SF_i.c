/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_i
 * Callers:
 *     rimDoProcessAnyPointerDeviceInput
 *     RIMGetLastInvertedPenTime
 *     RIMIDEInjectKeyboardFromKeybdInputStruct
 *     RIMIDEValidateMouseInputStruct
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_i(
        __int64 a1,
        char a2,
        char a3,
        int a4,
        UCHAR a5,
        int a6,
        USHORT MessageNumber,
        LPGUID MessageGuid,
        ...)
{
  PVOID v8; // rsi
  NTSTATUS result; // eax
  va_list va; // [rsp+90h] [rbp+48h] BYREF

  va_start(va, MessageGuid);
  v8 = gRimLog;
  if ( a2 )
  {
    result = pfnWppTraceMessage(a1, 43LL, MessageGuid, MessageNumber, va, 8LL, 0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(v8, a5, 1u, MessageGuid, MessageNumber, va, 8LL, 0LL);
  }
  return result;
}
