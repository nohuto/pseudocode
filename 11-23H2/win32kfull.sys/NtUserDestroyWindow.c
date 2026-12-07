/*
 * XREFs of NtUserDestroyWindow
 * Callers:
 *     <none>
 * Callees:
 *     xxxDestroyWindow
 */

BOOL NtUserDestroyWindow(HWND WindowHandle)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // ebx

  EnterCrit(0LL, 0LL);
  v2 = (__int64 *)ValidateHwnd((__int64)WindowHandle);
  v7 = 0;
  if ( v2 )
  {
    v7 = xxxDestroyWindow(v2);
  }
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v7;
}
