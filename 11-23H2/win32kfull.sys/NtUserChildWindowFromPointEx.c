/*
 * XREFs of NtUserChildWindowFromPointEx
 * Callers:
 *     <none>
 * Callees:
 *     _ChildWindowFromPointEx
 */

HWND NtUserChildWindowFromPointEx(HWND WindowHandle, POINT pt, ULONG flags)
{
  char v3; // si
  struct tagWND *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  HWND v11; // rdi
  struct tagWND *v12; // rax

  v3 = flags;
  EnterSharedCrit(WindowHandle, pt);
  v6 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  v11 = 0LL;
  if ( v6 )
  {
    v12 = ChildWindowFromPointEx(v6, pt, v3);
    if ( v12 )
    {
      v11 = *(HWND *)v12;
    }
  }
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return v11;
}
