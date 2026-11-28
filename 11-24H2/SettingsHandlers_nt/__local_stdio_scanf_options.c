/*
 * XREFs of __local_stdio_scanf_options @ 0x18005D854
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x18005D830 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18005D870 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18005E528 (__scrt_initialize_default_local_stdio_options.c)
 *     swscanf @ 0x18005EC44 (swscanf.c)
 *     swscanf_s @ 0x18005EC94 (swscanf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}
