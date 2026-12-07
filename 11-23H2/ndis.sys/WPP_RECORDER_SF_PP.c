/*
 * XREFs of WPP_RECORDER_SF_PP
 * Callers:
 *     NdisAllocateNetBufferListPool
 *     NdisAllocateNetBufferPool
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_PP(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, LPGUID MessageGuid, ...)
{
  _QWORD v8[3]; // [rsp+50h] [rbp-18h] BYREF
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, MessageGuid);
  v8[0] = 0x100000LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, _QWORD *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      MessageGuid,
      a4,
      va,
      8LL,
      v8,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, 2u, 0x15u, MessageGuid, a4, va, 8LL, v8, 8LL, 0LL);
}
