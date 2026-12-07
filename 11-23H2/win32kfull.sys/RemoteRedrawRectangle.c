/*
 * XREFs of RemoteRedrawRectangle
 * Callers:
 *     CtxDisplayIOCtl
 *     NtUserRemoteRedrawRectangle
 * Callees:
 *     GetThreadDesktopWindow
 *     vDrvInvalidateRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxRedrawWindow
 */

__int64 __fastcall RemoteRedrawRectangle(int *a1)
{
  char v2; // dl
  __int64 result; // rax
  struct tagWND *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]

  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      12LL,
      4u,
      3u,
      0xCu,
      (LPGUID)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids);
  }
  result = gspdeskShouldBeForeground;
  if ( !gspdeskShouldBeForeground )
  {
    result = GetThreadDesktopWindow(0LL);
    v4 = (struct tagWND *)result;
    if ( result )
    {
      v8 = 0LL;
      v9 = 0LL;
      ThreadLock(result, (__int64)&v8);
      vDrvInvalidateRect(*(Gre::Base **)(gpDispInfo + 40LL), (__int64)a1);
      xxxRedrawWindow(v4, a1, 0LL, 645);
      return ThreadUnlock1(v6, v5, v7);
    }
  }
  return result;
}
