/*
 * XREFs of ?EnablePreloadForUser@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?OnInputAppRequestedShow@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@UViewOptions@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 */

void __fastcall KeyboardHosting::InputAppPreloader::EnablePreloadForUser(KeyboardHosting::InputAppPreloader *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( _InterlockedExchange((volatile __int32 *)this + 6, 2) != 2 )
  {
    v1 = SHRegSetBOOL(HKEY_CURRENT_USER, L"Software\\Microsoft\\Input", L"IsInputAppPreloadEnabled", 1);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        137LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapppreloader.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
