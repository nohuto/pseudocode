/*
 * XREFs of ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCSplashScreenConfiguration@SplashScreen@@@std@@EEAAXXZ
 *     __lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()_::_1_::dtor$0
 *     _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 */

void __fastcall SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration(
        SplashScreen::CSplashScreenConfiguration *this)
{
  HKEY v2; // rcx

  v2 = (HKEY)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v2 )
  {
    RegCloseKey(v2);
  }
  std::wstring::_Tidy((const void **)this + 6, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 2, 1, 0LL);
}
