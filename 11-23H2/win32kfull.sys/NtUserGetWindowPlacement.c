/*
 * XREFs of NtUserGetWindowPlacement
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _GetWindowPlacement
 *     UserSetLastError
 */

BOOL NtUserGetWindowPlacement(HWND WindowHandle, PWINDOWPLACEMENT WindowPlacement)
{
  struct tagWND *v4; // r9
  _BYTE *v5; // rdx
  int v6; // ebx
  __int128 v8; // [rsp+48h] [rbp-40h] BYREF
  __int128 v9; // [rsp+58h] [rbp-30h]
  __int64 v10; // [rsp+68h] [rbp-20h]
  LONG v11; // [rsp+70h] [rbp-18h]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  EnterCrit(0LL, 1LL);
  v4 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  if ( v4 )
  {
    v5 = WindowPlacement;
    if ( (unsigned __int64)WindowPlacement >= MmUserProbeAddress )
    {
      v5 = (_BYTE *)MmUserProbeAddress;
    }
    *v5 = *v5;
    v5[43] = v5[43];
    LODWORD(v8) = WindowPlacement->length;
    v6 = GetWindowPlacement(v4, (__int64)&v8, 1);
    if ( v6 )
    {
      *(_OWORD *)&WindowPlacement->length = v8;
      *(_OWORD *)&WindowPlacement->ptMinPosition.y = v9;
      *(_QWORD *)&WindowPlacement->rcNormalPosition.top = v10;
      WindowPlacement->rcNormalPosition.bottom = v11;
    }
  }
  else
  {
    v6 = 0;
  }
  UserSessionSwitchLeaveCrit();
  return v6;
}
