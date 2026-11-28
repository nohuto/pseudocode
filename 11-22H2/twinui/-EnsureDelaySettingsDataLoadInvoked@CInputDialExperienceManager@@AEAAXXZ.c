/*
 * XREFs of ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x18028A140
 * Callers:
 *     ?OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18028BB10 (-OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x18028BD10 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z.c)
 *     ?OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ @ 0x18028BF00 (-OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18028BFC0 (-OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 *     ?OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18028C050 (-OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z.c)
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18028C0A0 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ @ 0x1802A2D04 (-LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ.c)
 */

void __fastcall CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked(InputDialMenuStateModel **this)
{
  int SettingsDataOnDemand; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 461) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x62Cu,
      "EnsureDelaySettingsDataLoadInvoked");
    SettingsDataOnDemand = InputDialMenuStateModel::LoadSettingsDataOnDemand(this[48]);
    if ( SettingsDataOnDemand >= 0 )
      *((_BYTE *)this + 461) = 1;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x62E,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)SettingsDataOnDemand);
  }
}
