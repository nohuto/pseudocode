/*
 * XREFs of __scrt_initialize_default_local_stdio_options @ 0x18000F910
 * Callers:
 *     dllmain_crt_process_attach @ 0x18000EC88 (dllmain_crt_process_attach.c)
 * Callees:
 *     __local_stdio_scanf_options @ 0x18000EBE4 (__local_stdio_scanf_options.c)
 *     __local_stdio_printf_options @ 0x18021A068 (__local_stdio_printf_options.c)
 */

unsigned __int64 *_scrt_initialize_default_local_stdio_options()
{
  unsigned __int64 *v0; // rax
  unsigned __int64 *result; // rax

  v0 = _local_stdio_printf_options();
  *v0 |= 0x24uLL;
  result = _local_stdio_scanf_options();
  *result |= 2uLL;
  return result;
}
