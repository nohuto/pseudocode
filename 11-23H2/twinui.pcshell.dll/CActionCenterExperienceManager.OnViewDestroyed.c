/*
 * XREFs of ?OnViewDestroyed@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$V@EM_ViewDestroyedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1EM_ViewDestroyedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAA@XZ
 *     ?OnVisibilityChanged@CActionCenterExperienceManager@@AEAAXXZ
 *     ?RevokeProcessesForAnimation@?$consume_Windows_UI_Internal_Input_IInputGestureManager@UIInputGestureManager@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CBI@3@@Z
 *     ?Stop@?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActionCenterExperienceManager::OnViewDestroyed(
        CActionCenterExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5; // r9
  int v7; // [rsp+20h] [rbp-178h] BYREF
  __m128i v8; // [rsp+30h] [rbp-168h] BYREF
  volatile signed __int32 *v9[40]; // [rsp+40h] [rbp-158h] BYREF

  *((_QWORD *)this + 88) = 0LL;
  *((_QWORD *)this + 89) = 0LL;
  *((_QWORD *)this + 90) = 0LL;
  if ( *((_DWORD *)this + 182) )
  {
    v7 = *((_DWORD *)this + 182);
    v8.m128i_i64[0] = (__int64)&v7;
    v8.m128i_i32[2] = 1;
    winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureManager<winrt::Windows::UI::Internal::Input::IInputGestureManager>::RevokeProcessesForAnimation(
      (__int64 *)this + 92,
      &v8);
    *((_DWORD *)this + 182) = 0;
  }
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_ViewDestroyedActivity::EM_ViewDestroyedActivity(
    (__int64)v9,
    (char)a2);
  CActionCenterExperienceManager::OnVisibilityChanged(
    (CActionCenterExperienceManager *)((char *)this - 112),
    v3,
    v4,
    v5);
  wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v9, 0);
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_ViewDestroyedActivity::~EM_ViewDestroyedActivity(v9);
  return 0LL;
}
