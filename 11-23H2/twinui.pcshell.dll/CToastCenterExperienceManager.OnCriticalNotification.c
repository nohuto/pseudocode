/*
 * XREFs of ?OnCriticalNotification@CToastCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnMessage@CToastCenterExperienceManager@@UEAAJI_K_J@Z
 * Callees:
 *     ??$?0$$V@EM_CriticalNotificationActivity@ToastCenterTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1EM_CriticalNotificationActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ?Launch@CToastCenterExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TurnedScreenOn@EM_CriticalNotificationActivity@ToastCenterTelemetry@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CToastCenterExperienceManager::OnCriticalNotification(_TP_TIMER **pv, char a2)
{
  NTSTATUS v3; // eax
  unsigned int v4; // ebx
  char v5; // dl
  int v6; // eax
  volatile signed __int32 *v8[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  ToastCenterTelemetry::EM_CriticalNotificationActivity::EM_CriticalNotificationActivity((__int64)v8, a2);
  v3 = NtPowerInformation(DisplayBurst, 0LL, 0, 0LL, 0);
  if ( v3 >= 0 )
  {
    ToastCenterTelemetry::EM_CriticalNotificationActivity::TurnedScreenOn((ToastCenterTelemetry::EM_CriticalNotificationActivity *)v8);
    v6 = CToastCenterExperienceManager::Launch(pv, v5);
    v4 = v6;
    if ( v6 >= 0 )
    {
      wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v8, 0);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        737LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  else
  {
    v4 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x2DE,
           (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
           (const char *)(unsigned int)v3);
  }
  ToastCenterTelemetry::EM_CriticalNotificationActivity::~EM_CriticalNotificationActivity(v8);
  return v4;
}
