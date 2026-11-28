/*
 * XREFs of ?ThreadProcWithProgress@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x1800E37E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18008FECC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4Report.c)
 *     ??$BrailleFoDInstallStatus@AEAY0IA@G@AccessibilitySettingsTelemetry@@SAXAEAY0IA@G@Z @ 0x1800E1F4C (--$BrailleFoDInstallStatus@AEAY0IA@G@AccessibilitySettingsTelemetry@@SAXAEAY0IA@G@Z.c)
 *     _anonymous_namespace_::DoInstallPhaseWithProgress__anonymous_namespace_::FodInstaller_ @ 0x1800E1FF4 (_anonymous_namespace_--DoInstallPhaseWithProgress__anonymous_namespace_--FodInstaller_.c)
 *     ??$swprintf_s@$0IA@@@YAHAEAY0IA@GPEBGZZ @ 0x1800E222C (--$swprintf_s@$0IA@@@YAHAEAY0IA@GPEBGZZ.c)
 *     std::unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___::_unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___ @ 0x1800E2418 (std--unique_ptr__anonymous_namespace_--ThreadParamsWithProgress_std--default_delete__anonymous_n.c)
 *     ??R?$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@std@@QEBAXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z @ 0x1800E24E0 (--R-$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@std@@QEBAXW4Braill.c)
 *     ?CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x1800E3A40 (-CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::BrailleInstaller::ThreadProcWithProgress(__int64 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  const char *v6; // r9
  __int64 result; // rax
  int v8; // eax
  int v9[4]; // [rsp+20h] [rbp-128h] BYREF
  WCHAR v10[128]; // [rsp+30h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
    *(_QWORD *)v9 = a1;
    v4 = anonymous_namespace_::DoInstallPhaseWithProgress__anonymous_namespace_::FodInstaller_(
           v3,
           v2,
           *a1,
           (__int64)(a1 + 2));
    v5 = v4;
    if ( v4 >= 0 )
    {
      v8 = SystemSettings::Accessibility::NarratorAdminFlowUtils::CompleteBrailleInstallation();
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          677LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
          (const char *)(unsigned int)v8,
          v9[0]);
      std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long>::operator()(*a1, 8, 0);
      std::unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___::_unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___(v9);
      result = 0LL;
    }
    else
    {
      std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long>::operator()(*a1, 3, v4);
      memset_0(v10, 0, sizeof(v10));
      swprintf_s<128>((wchar_t *)v10, L"Braille FoD installation failed. Error - 0x%08X", v5);
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short (&)[128]>(v10);
      std::unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___::_unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___(v9);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2AC,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v6);
  }
  return result;
}
