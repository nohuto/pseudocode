/*
 * XREFs of ?ActiveZBandChangedForMonitor@CJumpViewExperienceManager@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CJumpViewExperienceManager::ActiveZBandChangedForMonitor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 160) != 2
    || (_DWORD)a3 != 1
    && (_DWORD)a3 != 5
    && (_DWORD)a3 != 8
    && (_DWORD)a3 != 9
    && (_DWORD)a3 != 10
    && (unsigned int)(a3 - 11) >= 2
    && (_DWORD)a3 != 13 )
  {
    return 0LL;
  }
  v5 = CJumpViewExperienceManager::DismissImpl((CJumpViewExperienceManager *)(a1 - 32), 0LL, a3, a4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    351LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
