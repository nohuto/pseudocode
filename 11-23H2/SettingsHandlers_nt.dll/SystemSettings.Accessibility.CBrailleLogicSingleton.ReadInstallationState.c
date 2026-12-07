/*
 * XREFs of ?ReadInstallationState@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??$BrailleFoDInstallStatus@AEAY0BL@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0BL@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0BN@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0BN@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0CD@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0CD@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0CJ@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0CJ@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0CL@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0CL@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0DG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DG@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0DL@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DL@$$CBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DeleteBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ
 *     _anonymous_namespace_::FodInstaller::IsInstalled
 */

void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::ReadInstallationState(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  int IsInstalled; // eax
  __int64 v3; // rcx
  bool v4; // al
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v10; // [rsp+40h] [rbp+8h] BYREF
  int pvData; // [rsp+48h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp+18h] BYREF

  *((_BYTE *)this + 170) = 0;
  *((_BYTE *)this + 171) = 0;
  v10 = 0;
  IsInstalled = anonymous_namespace_::FodInstaller::IsInstalled(&v10, 0LL);
  if ( IsInstalled >= 0 )
  {
    v4 = v10;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      295LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)IsInstalled);
    v4 = 0;
  }
  *((_BYTE *)this + 169) = v4;
  if ( *((_BYTE *)this + 169) )
  {
    AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[35]>(v3);
    if ( (int)SystemSettings::Accessibility::NarratorAdminFlowUtils::DeleteBrailleFodRegistry() < 0 )
    {
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[41]>(v5);
    }
  }
  else
  {
    pvData = 0;
    pcbData = 4;
    if ( SHGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Narrator\\NoRoam",
           L"FoDInstalled",
           0LL,
           &pvData,
           &pcbData) )
    {
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[43]>(v6);
    }
    else if ( pvData )
    {
      if ( pvData == 8 )
      {
        v7 = *((unsigned __int8 *)this + 170);
        *((_BYTE *)this + 170) = 1;
        AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[54]>(v7);
      }
      else if ( pvData == 9 )
      {
        *((_BYTE *)this + 170) = 1;
        v8 = *((unsigned __int8 *)this + 171);
        *((_BYTE *)this + 171) = 1;
        AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[59]>(v8);
      }
      else
      {
        AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[27]>(v6);
      }
    }
    else
    {
      *((_BYTE *)this + 170) = 0;
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[29]>(v6);
    }
  }
}
