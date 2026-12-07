/*
 * XREFs of ?OnInputHostChanging@CActionCenterExperienceManager@@AEAAJW4IHM_DISPLAY_MODE@@@Z
 * Callers:
 *     ?InputHostHiding@CActionCenterExperienceManager@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@CActionCenterExperienceManager@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 * Callees:
 *     ??$EM_IhmChange@AEAW4IHM_DISPLAY_MODE@@@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAXAEAW4IHM_DISPLAY_MODE@@@Z
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CActionCenterExperienceManager::OnInputHostChanging(CActionCenterExperienceManager *a1, int a2)
{
  char v3; // dl
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  if ( *((_DWORD *)a1 + 42) != 2 )
  {
    return 0LL;
  }
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_IhmChange<enum IHM_DISPLAY_MODE &>(&v8);
  v4 = CActionCenterExperienceManager::PositionView(a1, v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1775LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
