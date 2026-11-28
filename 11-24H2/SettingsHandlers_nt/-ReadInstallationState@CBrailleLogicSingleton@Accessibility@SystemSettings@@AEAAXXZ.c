/*
 * XREFs of ?ReadInstallationState@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18008A1B0
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180089900 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0BL@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0BL@$$CBG@Z @ 0x18007032C (--$BrailleFoDInstallStatus@AEAY0BL@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0BL@$$CBG@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0BN@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0BN@$$CBG@Z @ 0x180070398 (--$BrailleFoDInstallStatus@AEAY0BN@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0BN@$$CBG@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0CD@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0CD@$$CBG@Z @ 0x180070404 (--$BrailleFoDInstallStatus@AEAY0CD@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0CD@$$CBG@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0CJ@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0CJ@$$CBG@Z @ 0x180070470 (--$BrailleFoDInstallStatus@AEAY0CJ@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0CJ@$$CBG@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0CL@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0CL@$$CBG@Z @ 0x1800704DC (--$BrailleFoDInstallStatus@AEAY0CL@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0CL@$$CBG@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0DG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DG@$$CBG@Z @ 0x180070548 (--$BrailleFoDInstallStatus@AEAY0DG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DG@$$CBG@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0DL@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DL@$$CBG@Z @ 0x1800705B4 (--$BrailleFoDInstallStatus@AEAY0DL@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DL@$$CBG@Z.c)
 *     _anonymous_namespace_::FodInstaller::IsInstalled @ 0x1800E2E48 (_anonymous_namespace_--FodInstaller--IsInstalled.c)
 *     ?DeleteBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x1800E3AFC (-DeleteBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::ReadInstallationState(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  int IsInstalled; // eax
  __int64 v3; // rcx
  char v4; // al
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v10; // [rsp+40h] [rbp+8h] BYREF
  int pvData; // [rsp+48h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp+18h] BYREF

  *((_BYTE *)this + 234) = 0;
  *((_BYTE *)this + 235) = 0;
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
      479LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)IsInstalled);
    v4 = 0;
  }
  *((_BYTE *)this + 233) = v4;
  if ( *((_BYTE *)this + 233) )
  {
    AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[35]>(v3);
    if ( (int)SystemSettings::Accessibility::NarratorAdminFlowUtils::DeleteBrailleFodRegistry() < 0 )
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[41]>(v5);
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
        v7 = *((unsigned __int8 *)this + 234);
        *((_BYTE *)this + 234) = 1;
        AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[54]>(v7);
      }
      else if ( pvData == 9 )
      {
        *((_BYTE *)this + 234) = 1;
        v8 = *((unsigned __int8 *)this + 235);
        *((_BYTE *)this + 235) = 1;
        AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[59]>(v8);
      }
      else
      {
        AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[27]>(v6);
      }
    }
    else
    {
      *((_BYTE *)this + 234) = 0;
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[29]>(v6);
    }
  }
}
