/*
 * XREFs of _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ
 */

void __fastcall SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((HKEY *)(a2 + 48));
}
