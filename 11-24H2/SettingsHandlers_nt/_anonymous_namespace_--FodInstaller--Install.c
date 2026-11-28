/*
 * XREFs of _anonymous_namespace_::FodInstaller::Install @ 0x1800E2AF4
 * Callers:
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_ @ 0x1800E1FB0 (_anonymous_namespace_--DoInstallPhase__anonymous_namespace_--FodInstaller_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0DG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DG@$$CBG@Z @ 0x180070548 (--$BrailleFoDInstallStatus@AEAY0DG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DG@$$CBG@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0DM@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DM@$$CBG@Z @ 0x1800E1E08 (--$BrailleFoDInstallStatus@AEAY0DM@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DM@$$CBG@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0EF@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EF@$$CBG@Z @ 0x1800E1E74 (--$BrailleFoDInstallStatus@AEAY0EF@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EF@$$CBG@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0EG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EG@$$CBG@Z @ 0x1800E1EE0 (--$BrailleFoDInstallStatus@AEAY0EG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EG@$$CBG@Z.c)
 *     wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::_com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_ @ 0x1800E238C (wil--com_ptr_t__anonymous_namespace_--FodProgressHandler_wil--err_exception_policy_--_com_ptr_t_.c)
 *     _anonymous_namespace_::FodInstaller::IsInstalled @ 0x1800E2E48 (_anonymous_namespace_--FodInstaller--IsInstalled.c)
 *     _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x1800E3418 (_anonymous_namespace_--FodInstaller--StartFodInstall.c)
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x1800E3970 (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 *     _anonymous_namespace_::setBrailleFodIsInstalledRegistry @ 0x1800E39E4 (_anonymous_namespace_--setBrailleFodIsInstalledRegistry.c)
 */

// Hidden C++ exception states: #wind=1
__int64 anonymous_namespace_::FodInstaller::Install()
{
  __int64 v0; // rcx
  __int64 v1; // rbx
  unsigned int v2; // r8d
  int v3; // r9d
  __int64 v5; // rcx
  int IsInstalled; // eax
  __int64 v7; // rcx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v11; // [rsp+30h] [rbp+8h] BYREF
  char v12; // [rsp+38h] [rbp+10h] BYREF
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  if ( (unsigned __int8)anonymous_namespace_::setBrailleFodIsInstalledRegistry(0LL) )
    AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[60]>(v0);
  anonymous_namespace_::FodInstaller::StartFodInstall(&v13);
  v1 = v13;
  if ( !wil::handle_wait(*(wil **)(v13 + 80), (void *)0x927C0, v2, v3) || !*(_BYTE *)(v1 + 88) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      405LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)0x102,
      v9);
  if ( dword_1804088B0 == 1 )
  {
    if ( (unsigned __int8)anonymous_namespace_::setBrailleFodIsInstalledRegistry(8LL) )
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[69]>(v5);
    AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[54]>(v5);
  }
  v11 = 0;
  IsInstalled = anonymous_namespace_::FodInstaller::IsInstalled(&v12, &v11);
  if ( IsInstalled >= 0 )
  {
    if ( v11 && (unsigned __int8)anonymous_namespace_::setBrailleFodIsInstalledRegistry(9LL) )
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[70]>(v7);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      421LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)IsInstalled);
  }
  return wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::_com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_(&v13);
}
