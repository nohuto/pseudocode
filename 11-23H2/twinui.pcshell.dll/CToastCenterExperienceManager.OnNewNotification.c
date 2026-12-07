/*
 * XREFs of ?OnNewNotification@CToastCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnMessage@CToastCenterExperienceManager@@UEAAJI_K_J@Z
 * Callees:
 *     ??$?0$$V@EM_NewNotificationActivity@ToastCenterTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1EM_NewNotificationActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ?get@?$static_lazy@VToastCenterLogging@@@details@wil@@QEAAPEAVToastCenterLogging@@P6AXXZ@Z
 *     ?Launch@CToastCenterExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CToastCenterExperienceManager::OnNewNotification(_TP_TIMER **pv, char a2)
{
  __int64 v3; // rcx
  char v4; // dl
  _DWORD *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  volatile signed __int32 *v9[40]; // [rsp+30h] [rbp-178h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+170h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  ToastCenterTelemetry::EM_NewNotificationActivity::EM_NewNotificationActivity((__int64)v9, a2);
  v5 = (_DWORD *)wil::details::static_lazy<ToastCenterLogging>::get(
                   v3,
                   (void (__cdecl *)())_lambda_bf79752da0796684e7476bfa6049aec2_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v5,
      (unsigned __int8 *)dword_18084DF9D,
      (const GUID *)(v9[6] + 2),
      0LL,
      2u,
      &v10);
  }
  v6 = CToastCenterExperienceManager::Launch(pv, v4);
  v7 = v6;
  if ( v6 >= 0 )
  {
    wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v9, 0);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      747LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  }
  ToastCenterTelemetry::EM_NewNotificationActivity::~EM_NewNotificationActivity(v9);
  return v7;
}
