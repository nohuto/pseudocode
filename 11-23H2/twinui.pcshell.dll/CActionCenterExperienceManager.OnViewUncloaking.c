/*
 * XREFs of ?OnViewUncloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     ?OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$?0$$V@EM_ViewUncloakingActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1EM_ViewUncloakingActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAA@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsBiDiLocale@@YAHK@Z
 *     ?IsHighContrast@@YAHXZ
 *     ?RaiseStartAnimationEvent@CActionCenterExperienceManager@@AEAAJ_K00@Z
 *     ?RegisterWithLightDismiss@CActionCenterExperienceManager@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z
 *     ?Stop@?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActionCenterExperienceManager::OnViewUncloaking(
        CActionCenterExperienceManager *this,
        ExperienceManagerUtils **a2)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rdx
  HWND v6; // rdi
  HSTRING v7; // rcx
  LANGID ThreadUILanguage; // ax
  int *v9; // r9
  int v10; // eax
  int v11; // eax
  int *v12; // r9
  int started; // eax
  const WCHAR *StringRawBuffer; // rax
  const char *v15; // r9
  volatile signed __int32 *v16[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  if ( *((_BYTE *)this + 696) )
  {
    *((_QWORD *)this + 86) = a2;
  }
  else
  {
    NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_ViewUncloakingActivity::EM_ViewUncloakingActivity(
      (__int64)v16,
      (char)a2);
    v6 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v5);
    v7 = (HSTRING)*((_QWORD *)this + 42);
    if ( v7 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(v7, 0LL);
      if ( !SetWindowTextW(v6, StringRawBuffer) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x64E,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          v15);
      }
    }
    ThreadUILanguage = GetThreadUILanguage();
    IsBiDiLocale(ThreadUILanguage);
    IsHighContrast();
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TestNM>::GetImpl'::`2'::impl,
      1u,
      3u,
      v9);
    v10 = CSingleViewShellExperience::ShowBorder((__int64)this + 16, 0, 0LL, 0LL, 0LL);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1632LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
    }
    v11 = CActionCenterExperienceManager::RegisterWithLightDismiss((struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)this - 14);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1639LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TestNM>::GetImpl'::`2'::impl,
      1u,
      3u,
      v12);
    started = CActionCenterExperienceManager::RaiseStartAnimationEvent(
                (CActionCenterExperienceManager *)((char *)this - 112),
                *((_QWORD *)this + 88),
                *((_QWORD *)this + 90),
                *((_QWORD *)this + 89));
    if ( started < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1664LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)started);
    }
    wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v16, 0);
    NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_ViewUncloakingActivity::~EM_ViewUncloakingActivity(v16);
  }
  return 0LL;
}
