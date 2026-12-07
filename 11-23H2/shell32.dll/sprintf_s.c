/*
 * XREFs of sprintf_s
 * Callers:
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 * Callees:
 *     __local_stdio_printf_options
 *     _o___stdio_common_vsprintf_s_0
 */

int sprintf_s(char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
  __int64 *v6; // rax
  int result; // eax
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = (__int64 *)_local_stdio_printf_options();
  result = o___stdio_common_vsprintf_s_0(*v6, (__int64)Buffer, BufferCount, (__int64)Format, 0LL, (__int64)va);
  if ( result < 0 )
  {
    return -1;
  }
  return result;
}
