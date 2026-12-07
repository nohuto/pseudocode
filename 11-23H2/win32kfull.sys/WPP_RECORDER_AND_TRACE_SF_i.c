/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_i
 * Callers:
 *     ?ClearStaleEntries@@YAXPEAUtagINPUTTRANSFORMLIST@@_K@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_i(__int64 a1, char a2, char a3, __int64 a4, int a5, int a6, int a7, int a8, ...)
{
  PVOID v8; // rdi
  NTSTATUS result; // eax
  va_list va; // [rsp+90h] [rbp+48h] BYREF

  va_start(va, a8);
  v8 = gFullLog;
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_b0547e54f0a835780768a0ab694adaf1_Traceguids,
               12LL,
               va,
               8LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(v8, 4u, 0x14u, (LPGUID)&WPP_b0547e54f0a835780768a0ab694adaf1_Traceguids, 0xCu, va, 8LL, 0LL);
  }
  return result;
}
