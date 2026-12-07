/*
 * XREFs of _anonymous_namespace_::FodInstaller::InstallWithProgress
 * Callers:
 *     _anonymous_namespace_::DoInstallPhaseWithProgress__anonymous_namespace_::FodInstaller_
 * Callees:
 *     ??$BrailleFoDInstallStatus@AEAY0DG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DG@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0DM@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DM@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0EF@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EF@$$CBG@Z
 *     ??$BrailleFoDInstallStatus@AEAY0EG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EG@$$CBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _anonymous_namespace_::FodInstaller::IsInstalled
 *     _anonymous_namespace_::FodInstaller::StartFodInstallWithProgress
 *     _anonymous_namespace_::setBrailleFodIsInstalledRegistry
 *     wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::_com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::FodInstaller::InstallWithProgress(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // r9
  int v5; // eax
  __int64 v6; // rcx
  int IsInstalled; // eax
  __int64 v8; // rcx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v12; // [rsp+38h] [rbp+10h] BYREF
  bool v13; // [rsp+40h] [rbp+18h] BYREF
  __int64 v14; // [rsp+48h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
  if ( anonymous_namespace_::setBrailleFodIsInstalledRegistry(0) )
  {
    AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[60]>(v2);
  }
  anonymous_namespace_::FodInstaller::StartFodInstallWithProgress(&v14, a1);
  v3 = v14;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
  if ( wil::handle_wait(*(wil **)(v3 + 80), (void *)0x927C0) )
  {
    if ( *(_BYTE *)(v3 + 88) )
    {
      v4 = 0LL;
    }
    else
    {
      v5 = *(_DWORD *)(v3 + 92);
      v4 = 2147500037LL;
      if ( v5 < 0 )
      {
        v4 = (unsigned int)v5;
      }
    }
  }
  else
  {
    v4 = 2147942658LL;
  }
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      446LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)v4,
      v10);
  }
  if ( dword_1804088B0 == 1 )
  {
    if ( anonymous_namespace_::setBrailleFodIsInstalledRegistry(8u) )
    {
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[69]>(v6);
    }
    AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[54]>(v6);
  }
  v12 = 0;
  IsInstalled = anonymous_namespace_::FodInstaller::IsInstalled(&v13, &v12);
  if ( IsInstalled >= 0 )
  {
    if ( v12 && anonymous_namespace_::setBrailleFodIsInstalledRegistry(9u) )
    {
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[70]>(v8);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      462LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)IsInstalled);
  }
  return wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::_com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_(&v14);
}
