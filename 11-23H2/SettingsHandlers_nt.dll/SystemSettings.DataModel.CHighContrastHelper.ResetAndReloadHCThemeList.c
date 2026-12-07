/*
 * XREFs of ?ResetAndReloadHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall SystemSettings::DataModel::CHighContrastHelper::ResetAndReloadHCThemeList(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  struct IThemeManager2 *v1; // rdx
  int HCThemes; // eax
  const char *v3; // r9
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList((RTL_SRWLOCK *)&qword_180383F30);
  try
  {
    HCThemes = SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes((RTL_SRWLOCK *)&qword_180383F30, v1);
    if ( HCThemes < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1244LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)HCThemes,
        v4);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4DE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      v3);
  }
}
