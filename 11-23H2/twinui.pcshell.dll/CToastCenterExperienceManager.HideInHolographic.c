/*
 * XREFs of ?HideInHolographic@CToastCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?ChangeDisplayContext@CToastCenterExperienceManager@@AEAAJW4UserDisplayContext@Holographic@Shell@Internal@Windows@@@Z
 *     ?Hide@CToastCenterExperienceManager@@AEAAJXZ
 *     ?OnViewDestroyed@CToastCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??0?$ActivityBase@VToastCenterLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1EM_HideInHolographic@ToastCenterTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?PositionView@CToastCenterExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@EM_HideInHolographic@ToastCenterTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VToastCenterLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CToastCenterExperienceManager::HideInHolographic(CToastCenterExperienceManager *this)
{
  int v2; // edx
  __int64 v3; // rcx
  int v4; // eax
  char v5; // dl
  unsigned int v6; // edi
  int v7; // eax
  int v9[2]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  wil::ActivityBase<ToastCenterLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ToastCenterLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"EM_HideInHolographic");
  *(_QWORD *)v9 = &ToastCenterTelemetry::EM_HideInHolographic::`vftable';
  ToastCenterTelemetry::EM_HideInHolographic::StartActivity((ToastCenterTelemetry::EM_HideInHolographic *)v9);
  v3 = *((_QWORD *)this + 97);
  if ( !v3 || !*((_QWORD *)this + 99) )
  {
LABEL_7:
    wil::ActivityBase<ToastCenterLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v9,
      v2);
    v6 = 0;
    goto LABEL_8;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 56LL))(
         v3,
         *((_QWORD *)this + 15),
         *((_QWORD *)this + 16));
  v6 = v4;
  if ( v4 >= 0 )
  {
    v7 = CToastCenterExperienceManager::PositionView(this, v5);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1784LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1781LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_8:
  ToastCenterTelemetry::EM_HideInHolographic::~EM_HideInHolographic((volatile signed __int32 **)v9);
  return v6;
}
