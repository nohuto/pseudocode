/*
 * XREFs of NtUserRealChildWindowFromPoint
 * Callers:
 *     <none>
 * Callees:
 *     _RealChildWindowFromPoint
 */

HWND NtUserRealChildWindowFromPoint(HWND WindowHandleParent, POINT ptParentClientCoords)
{
  tagWND *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  HWND v9; // rdi
  tagWND *v10; // rax

  EnterSharedCrit(WindowHandleParent, ptParentClientCoords);
  v4 = (tagWND *)ValidateHwnd((__int64)WindowHandleParent);
  v9 = 0LL;
  if ( v4 )
  {
    v10 = RealChildWindowFromPoint(v4, ptParentClientCoords);
    if ( v10 )
    {
      v9 = *(HWND *)v10;
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v9;
}
