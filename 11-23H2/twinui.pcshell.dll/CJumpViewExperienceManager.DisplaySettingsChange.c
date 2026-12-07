/*
 * XREFs of ?DisplaySettingsChange@CJumpViewExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 */

__int64 __fastcall CJumpViewExperienceManager::DisplaySettingsChange(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (a3 & 0x11) != 0 )
  {
    LOBYTE(a2) = 1;
    v4 = CJumpViewExperienceManager::DismissImpl((CJumpViewExperienceManager *)(a1 - 16), a2, a3, a4);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        607LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  return 0LL;
}
