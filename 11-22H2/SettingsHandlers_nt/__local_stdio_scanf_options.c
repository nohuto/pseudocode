/*
 * XREFs of __local_stdio_scanf_options @ 0x18000C274
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x18000C250 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18000C290 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18000CF90 (__scrt_initialize_default_local_stdio_options.c)
 *     swscanf @ 0x18000D75C (swscanf.c)
 *     swscanf_s @ 0x18000D7AC (swscanf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}
