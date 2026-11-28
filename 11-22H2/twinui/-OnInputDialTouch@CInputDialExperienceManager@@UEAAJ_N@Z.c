/*
 * XREFs of ?OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18028C050
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18028C0A0 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x18028A140 (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnInputDialTouch(InputDialMenuStateModel **this)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x3F0u,
    "OnTouch");
  CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked(this - 3);
  return 0LL;
}
