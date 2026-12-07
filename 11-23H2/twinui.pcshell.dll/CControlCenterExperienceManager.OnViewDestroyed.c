/*
 * XREFs of ?OnViewDestroyed@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$V@EM_ViewDestroyedActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1EM_ViewDestroyedActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAA@XZ
 *     ?OnVisibilityChanged@CControlCenterExperienceManager@@AEAAXXZ
 *     ?Stop@?$ActivityBase@VControlCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlCenterExperienceManager::OnViewDestroyed(
        CControlCenterExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  const unsigned __int16 *v3; // rdx
  volatile signed __int32 *v5[40]; // [rsp+20h] [rbp-158h] BYREF

  ControlCenterUITelemetry::ControlCenterTelemetry::EM_ViewDestroyedActivity::EM_ViewDestroyedActivity(
    (__int64)v5,
    (char)a2);
  CControlCenterExperienceManager::OnVisibilityChanged((CControlCenterExperienceManager *)((char *)this - 104), v3);
  wil::ActivityBase<ControlCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v5, 0);
  ControlCenterUITelemetry::ControlCenterTelemetry::EM_ViewDestroyedActivity::~EM_ViewDestroyedActivity(v5);
  return 0LL;
}
