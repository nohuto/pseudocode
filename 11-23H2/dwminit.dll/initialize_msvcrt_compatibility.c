/*
 * XREFs of initialize_msvcrt_compatibility
 * Callers:
 *     <none>
 * Callees:
 *     __local_stdio_printf_options
 *     __local_stdio_scanf_options
 */

__int64 initialize_msvcrt_compatibility()
{
  unsigned __int64 *v0; // rax
  unsigned __int64 *v1; // rax

  v0 = _local_stdio_printf_options();
  *v0 |= 0x18uLL;
  v1 = _local_stdio_scanf_options();
  *v1 |= 4uLL;
  return 0LL;
}
