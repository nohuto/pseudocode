/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ @ 0x14003A1F0
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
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
