/*
 * XREFs of __local_stdio_printf_options
 * Callers:
 *     __scrt_initialize_default_local_stdio_options
 *     _snprintf_s
 *     _vscwprintf
 *     _vsnprintf_s
 *     _vsnwprintf
 *     initialize_legacy_wide_specifiers
 *     initialize_msvcrt_compatibility
 *     swprintf_s
 *     vswprintf_s
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
