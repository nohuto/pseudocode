/*
 * XREFs of _RTC_Initialize
 * Callers:
 *     pre_c_initialization
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __cdecl RTC_Initialize()
{
  void (**i)(void); // rbx

  for ( i = &_rtc_izz; i < &_rtc_izz; ++i )
  {
    if ( *i )
    {
      (*i)();
    }
  }
}
