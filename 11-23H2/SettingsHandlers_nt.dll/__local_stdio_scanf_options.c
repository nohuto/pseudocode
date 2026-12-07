/*
 * XREFs of __local_stdio_scanf_options
 * Callers:
 *     __scrt_initialize_default_local_stdio_options
 *     initialize_legacy_wide_specifiers
 *     initialize_msvcrt_compatibility
 *     swscanf
 *     swscanf_s
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}
