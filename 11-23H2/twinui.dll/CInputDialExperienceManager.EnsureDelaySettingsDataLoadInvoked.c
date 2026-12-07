/*
 * XREFs of ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z
 *     ?OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ
 *     ?OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z
 *     ?OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ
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
      1580,
      "EnsureDelaySettingsDataLoadInvoked");
    SettingsDataOnDemand = InputDialMenuStateModel::LoadSettingsDataOnDemand(this[48]);
    if ( SettingsDataOnDemand >= 0 )
    {
      *((_BYTE *)this + 461) = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1582LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)SettingsDataOnDemand);
    }
  }
}
