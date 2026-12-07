/*
 * XREFs of __scrt_get_dyn_tls_dtor_callback
 * Callers:
 *     __scrt_common_main_seh
 * Callees:
 *     <none>
 */

void *_scrt_get_dyn_tls_dtor_callback()
{
  return &_dyn_tls_dtor_callback;
}
