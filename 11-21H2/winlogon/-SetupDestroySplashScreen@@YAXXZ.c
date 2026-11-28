/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ @ 0x14003B970
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 */

void SetupDestroySplashScreen(void)
{
  HMODULE v0; // rcx

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_1400CC8F8 )
    {
      qword_1400CC8F8();
      v0 = hLibModule;
    }
    qword_1400CC908 = 0LL;
    qword_1400CC8F8 = 0LL;
    FreeLibrary(v0);
    hLibModule = 0LL;
  }
}
