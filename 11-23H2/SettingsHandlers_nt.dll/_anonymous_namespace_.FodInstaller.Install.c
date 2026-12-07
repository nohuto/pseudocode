/*
 * XREFs of _anonymous_namespace_::FodInstaller::Install
 * Callers:
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_
 * Callees:
 *     ??$BrailleFoDInstallStatus@AEAY0DG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DG@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0DM@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DM@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0EF@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EF@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0EG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EG@$$CBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _anonymous_namespace_::FodInstaller::IsInstalled
 *     _anonymous_namespace_::FodInstaller::StartFodInstall
 *     _anonymous_namespace_::setBrailleFodIsInstalledRegistry
 *     wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::_com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_
 */

// Hidden C++ exception states: #wind=1
__int64 anonymous_namespace_::FodInstaller::Install()
{
  __int64 v0; // rcx
  __int64 v1; // rbx
  __int64 v3; // rcx
  int IsInstalled; // eax
  __int64 v5; // rcx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+30h] [rbp+8h] BYREF
  bool v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  if ( anonymous_namespace_::setBrailleFodIsInstalledRegistry(0) )
  {
    AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[60]>(v0);
  }
  anonymous_namespace_::FodInstaller::StartFodInstall(&v11);
  v1 = v11;
  if ( !(unsigned __int8)wil::handle_wait(*(wil **)(v11 + 80), (void *)0x927C0) || !*(_BYTE *)(v1 + 88) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      262LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)0x102,
      v7);
  }
  if ( dword_180382598 == 1 )
  {
    if ( anonymous_namespace_::setBrailleFodIsInstalledRegistry(8u) )
    {
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[69]>(v3);
    }
    AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[54]>(v3);
  }
  v9 = 0;
  IsInstalled = anonymous_namespace_::FodInstaller::IsInstalled(&v10, &v9);
  if ( IsInstalled >= 0 )
  {
    if ( v9 && anonymous_namespace_::setBrailleFodIsInstalledRegistry(9u) )
    {
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[70]>(v5);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      278LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)IsInstalled);
  }
  return wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::_com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_(&v11);
}
