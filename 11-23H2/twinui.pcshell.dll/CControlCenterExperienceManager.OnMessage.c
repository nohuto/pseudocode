/*
 * XREFs of ?OnMessage@CControlCenterExperienceManager@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnControlCenterShowPendingTimerTick@CControlCenterExperienceManager@@AEAAJXZ
 *     ?OnShellReady@CControlCenterExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CControlCenterExperienceManager::OnMessage(
        CControlCenterExperienceManager *this,
        int a2,
        CControlCenterExperienceManager *a3,
        __int16 a4)
{
  _TP_TIMER **v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v5 = (_TP_TIMER **)((char *)this - 48);
    if ( a3 == (CControlCenterExperienceManager *)((char *)this - 48) )
    {
      if ( a4 )
      {
        if ( a4 != 1 )
        {
          v7 = -2147418113;
          v9 = 742LL;
          v8 = 2147549183LL;
LABEL_12:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v9,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
            (const char *)v8);
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            720LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
            (const char *)v7);
          return 0LL;
        }
        v6 = CControlCenterExperienceManager::OnControlCenterShowPendingTimerTick(v5);
        v7 = v6;
        if ( v6 < 0 )
        {
          v9 = 737LL;
          goto LABEL_11;
        }
      }
      else
      {
        v6 = CControlCenterExperienceManager::OnShellReady((CControlCenterExperienceManager *)v5);
        v7 = v6;
        if ( v6 < 0 )
        {
          v9 = 733LL;
LABEL_11:
          v8 = (unsigned int)v6;
          goto LABEL_12;
        }
      }
    }
  }
  return 0LL;
}
