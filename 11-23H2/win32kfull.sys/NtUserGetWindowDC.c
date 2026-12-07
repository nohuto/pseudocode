/*
 * XREFs of NtUserGetWindowDC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HDC NtUserGetWindowDC(HWND WindowHandle)
{
  __int64 v1; // rdx
  HDC DCEx; // rbx
  HWND v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  EnterSharedCrit(WindowHandle, v1);
  DCEx = 0LL;
  if ( !WindowHandle )
  {
    v4 = 0LL;
    goto LABEL_3;
  }
  v4 = (HWND)ValidateHwnd((__int64)WindowHandle);
  if ( v4 )
  {
LABEL_3:
    DCEx = _GetDCEx(v4, 0LL, 0x10001u);
  }
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return DCEx;
}
