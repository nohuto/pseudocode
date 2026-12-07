/*
 * XREFs of _vsnwprintf
 * Callers:
 *     ??R_lambda_fe718337787c493ce2d833414db25eba_@@QEBAJPEBGPEADPEAG_K@Z
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     StringVPrintfWorkerW
 *     StringVPrintfWorkerW_0
 * Callees:
 *     __local_stdio_printf_options
 *     _o___stdio_common_vswprintf_0
 */

int __cdecl vsnwprintf(wchar_t *Buffer, size_t BufferCount, const wchar_t *Format, va_list Args)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = o___stdio_common_vswprintf_0(*v8 | 1, Buffer, BufferCount, Format, 0LL, Args);
  if ( result < 0 )
  {
    return -1;
  }
  return result;
}
