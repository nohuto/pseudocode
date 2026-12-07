/*
 * XREFs of NtUserGhostWindowFromHungWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 */

HWND NtUserGhostWindowFromHungWindow(HWND WindowHandle)
{
  __int64 v1; // rdx
  const struct tagWND *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  HWND v8; // rbx
  HWND *v9; // rax

  EnterSharedCrit(WindowHandle, v1);
  v3 = (const struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  v8 = 0LL;
  if ( v3 )
  {
    v9 = (HWND *)_GhostWindowFromHungWindow(v3);
    if ( v9 )
    {
      v8 = *v9;
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v8;
}
