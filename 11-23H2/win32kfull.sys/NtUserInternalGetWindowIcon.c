/*
 * XREFs of NtUserInternalGetWindowIcon
 * Callers:
 *     <none>
 * Callees:
 *     _GetWindowIcon
 *     UserSetLastError
 */

HICON NtUserInternalGetWindowIcon(HWND WindowHandle, ULONG IconType)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  HICON WindowIcon; // rbx

  EnterCrit(0LL, 1LL);
  v4 = ValidateHwnd((__int64)WindowHandle);
  WindowIcon = 0LL;
  if ( v4 )
  {
    if ( IconType <= 2 )
    {
      WindowIcon = (HICON)GetWindowIcon(v4, IconType);
    }
    else
    {
      UserSetLastError(87);
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return WindowIcon;
}
