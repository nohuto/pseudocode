/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ
 * Callers:
 *     WinMain
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void SetupDestroySplashScreen(void)
{
  HMODULE v0; // rcx

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_1400E4E08 )
    {
      qword_1400E4E08();
      v0 = hLibModule;
    }
    qword_1400E4E10 = 0LL;
    qword_1400E4E08 = 0LL;
    FreeLibrary(v0);
    hLibModule = 0LL;
  }
}
