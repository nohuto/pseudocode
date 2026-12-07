/*
 * XREFs of _SetSystemTimer
 * Callers:
 *     ?CreateCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     ?RefreshMiPIdleNotificationTimer@@YAXPEAUtagWND@@@Z
 *     ?ResetMouseHover@@YAXPEAUtagDESKTOP@@UtagPOINT@@@Z
 *     ?SetTooltipTimer@@YAXPEAUtagTOOLTIPWND@@II@Z
 *     ?xxxContScroll@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     IncrementCompositedCount
 *     NtUserSetSystemTimer
 *     xxxFlashWindow
 *     xxxTrackBox
 *     xxxTrackMouseMove
 *     zzzStartFade
 * Callees:
 *     InternalSetTimer
 *     UserSetLastError
 */

__int64 __fastcall SetSystemTimer(unsigned __int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // r8

  if ( a1 && (*(_BYTE *)(_HMPheFromObject(a1) + 25) & 1) == 0 )
  {
    if ( a5 )
    {
      return InternalSetTimer(a1, a2, a3, a4, 0, a5 != 0 ? 66 : 2);
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    v10 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( v10 == *(_QWORD *)(*(_QWORD *)(a1 + 16) + 432LL) )
    {
      return InternalSetTimer(a1, a2, a3, a4, 0, a5 != 0 ? 66 : 2);
    }
    UserSetLastError(5);
  }
  return 0LL;
}
