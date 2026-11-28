/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ @ 0x14003A0B8
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 */

void SetupDestroySplashScreen(void)
{
  HMODULE v0; // rcx

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_1400E3DB8 )
    {
      qword_1400E3DB8();
      v0 = hLibModule;
    }
    qword_1400E3DC0 = 0LL;
    qword_1400E3DB8 = 0LL;
    FreeLibrary(v0);
    hLibModule = 0LL;
  }
}
