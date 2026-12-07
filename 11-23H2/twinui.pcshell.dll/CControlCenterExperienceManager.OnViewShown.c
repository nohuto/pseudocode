/*
 * XREFs of ?OnViewShown@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$V@EM_ViewShownActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1EM_ViewShownActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAA@XZ
 *     ?BringToForeground@CControlCenterExperienceManager@@AEAAJXZ
 *     ?ControlCenterPage_PrelaunchCompleted@ControlCenterTelemetry@ControlCenterUITelemetry@@SAXXZ
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 *     ?OnVisibilityChanged@CControlCenterExperienceManager@@AEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VControlCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlCenterExperienceManager::OnViewShown(
        CControlCenterExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  const unsigned __int16 *v6; // rdx
  volatile signed __int32 *v7[40]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  if ( *((_BYTE *)this + 659) )
  {
    *((_BYTE *)this + 659) = 0;
    ControlCenterUITelemetry::ControlCenterTelemetry::ControlCenterPage_PrelaunchCompleted((__int64)this);
    v3 = CSingleViewShellExperience::Hide((__int64)this + 16, 0LL);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1825LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
  }
  else
  {
    ControlCenterUITelemetry::ControlCenterTelemetry::EM_ViewShownActivity::EM_ViewShownActivity((__int64)v7, (char)a2);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)this + 67,
      0LL);
    CControlCenterExperienceManager::OnVisibilityChanged((CControlCenterExperienceManager *)((char *)this - 104), v6);
    CControlCenterExperienceManager::BringToForeground((CControlCenterExperienceManager *)((char *)this - 104));
    wil::ActivityBase<ControlCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v7, 0);
    ControlCenterUITelemetry::ControlCenterTelemetry::EM_ViewShownActivity::~EM_ViewShownActivity(v7);
  }
  return 0LL;
}
