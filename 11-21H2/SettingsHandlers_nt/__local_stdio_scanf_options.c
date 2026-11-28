/*
 * XREFs of __local_stdio_scanf_options @ 0x18000EBE4
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x18000EBC0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18000EC00 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18000F910 (__scrt_initialize_default_local_stdio_options.c)
 *     swscanf @ 0x1800100AC (swscanf.c)
 *     swscanf_s @ 0x1800100FC (swscanf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}
