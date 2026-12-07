/*
 * XREFs of __scrt_initialize_crt
 * Callers:
 *     __scrt_common_main_seh
 * Callees:
 *     __isa_available_init
 *     __scrt_stub_for_acrt_uninitialize
 *     _should_initialize_environment
 */

char __fastcall _scrt_initialize_crt(int a1)
{
  char v1; // al

  v1 = byte_140016800;
  if ( !a1 )
  {
    v1 = 1;
  }
  byte_140016800 = v1;
  _isa_available_init();
  if ( !should_initialize_environment() )
  {
    return 0;
  }
  if ( !should_initialize_environment() )
  {
    _scrt_stub_for_acrt_uninitialize(0LL);
    return 0;
  }
  return 1;
}
