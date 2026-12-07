/*
 * XREFs of NtUserGetClipCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?GetClip@CCursorClip@@QEBA?AUtagRECT@@XZ
 *     __security_check_cookie
 *     ApiSetCheckCursorClipAccess
 *     GuessMonitorOverrideForCoordinateConversions
 *     PhysicalToLogicalDPIRect
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     W32GetCurrentThreadDpiAwarenessContext
 */

BOOL NtUserGetClipCursor(LPRECT lpRect)
{
  BOOL v2; // ebx
  __int64 v3; // rcx
  _BYTE *v4; // rdx
  unsigned int CurrentThreadDpiAwarenessContext; // ebx
  __int64 v7; // [rsp+30h] [rbp-48h]
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  struct tagRECT v9; // [rsp+50h] [rbp-28h] BYREF

  PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal(lpRect);
  v2 = 0;
  if ( (unsigned int)ApiSetCheckCursorClipAccess(1u, 0) )
  {
    v4 = lpRect;
    if ( (unsigned __int64)lpRect >= MmUserProbeAddress )
    {
      v4 = (_BYTE *)MmUserProbeAddress;
    }
    *v4 = *v4;
    v4[15] = v4[15];
    CCursorClip::GetClip(gpCursorClip, &v9);
    LODWORD(v7) = (v9.left + v9.right) / 2;
    HIDWORD(v7) = (v9.top + v9.bottom) / 2;
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    v8 = GuessMonitorOverrideForCoordinateConversions(v7, CurrentThreadDpiAwarenessContext, 1);
    PhysicalToLogicalDPIRect((__m128i *)lpRect, (__m128i *)&v9, CurrentThreadDpiAwarenessContext, &v8);
    v2 = 1;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v3);
  return v2;
}
