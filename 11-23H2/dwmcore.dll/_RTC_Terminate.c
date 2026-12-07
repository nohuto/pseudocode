/*
 * XREFs of _RTC_Terminate
 * Callers:
 *     dllmain_crt_process_detach
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __cdecl RTC_Terminate()
{
  void (**i)(void); // rbx

  for ( i = &_rtc_tzz; i < &_rtc_tzz; ++i )
  {
    if ( *i )
    {
      (*i)();
    }
  }
}
