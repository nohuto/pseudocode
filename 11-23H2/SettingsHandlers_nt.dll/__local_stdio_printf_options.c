/*
 * XREFs of __local_stdio_printf_options
 * Callers:
 *     __scrt_initialize_default_local_stdio_options
 *     _vscwprintf
 *     _vsnprintf_s
 *     _vsnwprintf_l
 *     _vsnwprintf_s
 *     initialize_legacy_wide_specifiers
 *     initialize_msvcrt_compatibility
 *     sprintf
 *     vswprintf_s
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
