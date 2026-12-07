/*
 * XREFs of ?ThreadProcWithProgress@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$BrailleFoDInstallStatus@AEAY0IA@G@AccessibilitySettingsTelemetry@@SAXAEAY0IA@G@Z
 *     ??$swprintf_s@$0IA@@@YAHAEAY0IA@GPEBGZZ
 *     ??R?$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@std@@QEBAXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::DoInstallPhaseWithProgress__anonymous_namespace_::FodInstaller_
 *     memset_0
 *     std::unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___::_unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::BrailleInstaller::ThreadProcWithProgress(__int64 *lpThreadParameter)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  const char *v7; // r9
  __int64 result; // rax
  int v9; // eax
  __int64 v10; // rdx
  int v11[2]; // [rsp+20h] [rbp-128h] BYREF
  WCHAR v12[128]; // [rsp+30h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
    v4 = anonymous_namespace_::DoInstallPhaseWithProgress__anonymous_namespace_::FodInstaller_(
           v3,
           v2,
           *lpThreadParameter,
           (__int64)(lpThreadParameter + 2),
           (__int64)lpThreadParameter);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v9 = SystemSettings::Accessibility::NarratorAdminFlowUtils::CompleteBrailleInstallation();
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          677LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
          (const char *)(unsigned int)v9,
          v11[0]);
      }
      std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long>::operator()(
        *lpThreadParameter,
        8,
        0);
      std::unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___::_unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___(
        (__int64 *)v11,
        v10);
      result = 0LL;
    }
    else
    {
      std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long>::operator()(
        *lpThreadParameter,
        3,
        v4);
      memset_0(v12, 0, sizeof(v12));
      swprintf_s<128>(v12, L"Braille FoD installation failed. Error - 0x%08X", v5);
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short (&)[128]>(v12);
      std::unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___::_unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___(
        (__int64 *)v11,
        v6);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2AC,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v7);
  }
  return result;
}
