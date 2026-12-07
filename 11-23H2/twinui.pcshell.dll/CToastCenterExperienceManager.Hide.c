/*
 * XREFs of ?Hide@CToastCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnEventQueued@CToastCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnMessage@CToastCenterExperienceManager@@UEAAJI_K_J@Z
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::Experience::IBaseExperienceManager___Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs___::_)(Windows::Internal::Shell::Experience::IBaseExperienceManager___Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::IBaseExperienceManager___Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs_____lambda_d583631eb51550469083699cb211e6c4___1_Windows::Internal::Shell::Experience::IBaseExperienceManager___Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs___::Invoke
 *     wil::details::functor_wrapper_void__lambda_93cac9cad1f570776af354fa4b60c55e__&_::Run
 * Callees:
 *     ??$?0$$V@EM_HideActivity@ToastCenterTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1EM_HideActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 *     ?HideInHolographic@CToastCenterExperienceManager@@AEAAJXZ
 *     ?HidingInHolographic@EM_HideActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?NoOp_AlreadyHidden@EM_HideActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CToastCenterExperienceManager::Hide(CToastCenterExperienceManager *this, char a2)
{
  unsigned int v3; // ebx
  int v5; // eax
  __int64 v6; // rdx
  volatile signed __int32 *v7[40]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  ToastCenterTelemetry::EM_HideActivity::EM_HideActivity((__int64)v7, a2);
  *((_OWORD *)this + 40) = 0LL;
  if ( *((_DWORD *)this + 36) == 2 )
  {
    if ( *((_QWORD *)this + 97)
      && (ToastCenterTelemetry::EM_HideActivity::HidingInHolographic((ToastCenterTelemetry::EM_HideActivity *)v7),
          v5 = CToastCenterExperienceManager::HideInHolographic(this),
          v3 = v5,
          v5 < 0) )
    {
      v6 = 954LL;
    }
    else
    {
      v5 = CSingleViewShellExperience::Hide((__int64)this + 104, 0LL);
      v3 = v5;
      if ( v5 >= 0 )
      {
        goto LABEL_3;
      }
      v6 = 957LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_4;
  }
  ToastCenterTelemetry::EM_HideActivity::NoOp_AlreadyHidden((ToastCenterTelemetry::EM_HideActivity *)v7);
LABEL_3:
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v7, 0);
  v3 = 0;
LABEL_4:
  ToastCenterTelemetry::EM_HideActivity::~EM_HideActivity(v7);
  return v3;
}
