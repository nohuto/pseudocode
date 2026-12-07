/*
 * XREFs of __scrt_dllmain_crt_thread_detach
 * Callers:
 *     dllmain_crt_dispatch
 * Callees:
 *     __scrt_stub_for_acrt_thread_attach
 */

char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_thread_attach();
  _scrt_stub_for_acrt_thread_attach();
  return 1;
}
