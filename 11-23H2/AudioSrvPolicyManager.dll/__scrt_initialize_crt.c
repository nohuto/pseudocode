/*
 * XREFs of __scrt_initialize_crt
 * Callers:
 *     dllmain_crt_process_attach
 * Callees:
 *     __isa_available_init
 *     __scrt_stub_for_acrt_thread_attach
 *     __scrt_stub_for_acrt_uninitialize_critical
 */

char __fastcall _scrt_initialize_crt(int a1)
{
  char v1; // al

  v1 = byte_1800612D0;
  if ( !a1 )
  {
    v1 = 1;
  }
  byte_1800612D0 = v1;
  _isa_available_init();
  if ( !_scrt_stub_for_acrt_thread_attach() )
  {
    return 0;
  }
  if ( !_scrt_stub_for_acrt_thread_attach() )
  {
    _scrt_stub_for_acrt_uninitialize_critical(0LL);
    return 0;
  }
  return 1;
}
