/*
 * XREFs of ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ @ 0x1803C25E0
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCSplashScreenConfiguration@SplashScreen@@@std@@EEAAXXZ @ 0x1803C3200 (-_Destroy@-$_Ref_count_obj@VCSplashScreenConfiguration@SplashScreen@@@std@@EEAAXXZ.c)
 *     _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator() @ 0x1803C4C90 (_lambda_9b43a172a972ad8442ec3af86449c1e7_--operator().c)
 *     __lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()_::_1_::dtor$0 @ 0x1803C4DD4 (__lambda_9b43a172a972ad8442ec3af86449c1e7_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1802296D0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration(
        SplashScreen::CSplashScreenConfiguration *this)
{
  HKEY v2; // rcx

  v2 = (HKEY)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v2 )
    RegCloseKey(v2);
  std::wstring::_Tidy((void **)this + 6, 1, 0LL);
  std::wstring::_Tidy((void **)this + 2, 1, 0LL);
}
