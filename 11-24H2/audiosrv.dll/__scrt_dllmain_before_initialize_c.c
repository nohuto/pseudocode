/*
 * XREFs of __scrt_dllmain_before_initialize_c
 * Callers:
 *     dllmain_crt_process_attach
 * Callees:
 *     __scrt_initialize_onexit_tables
 */

bool _scrt_dllmain_before_initialize_c()
{
  return _scrt_initialize_onexit_tables(0) != 0;
}
