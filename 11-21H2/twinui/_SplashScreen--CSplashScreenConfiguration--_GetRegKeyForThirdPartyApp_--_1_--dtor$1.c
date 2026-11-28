/*
 * XREFs of _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp_::_1_::dtor$1 @ 0x18041B05F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)(a2 + 80));
}
