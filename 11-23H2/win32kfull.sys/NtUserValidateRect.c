/*
 * XREFs of NtUserValidateRect
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     UserSetLastError
 *     xxxValidateRect
 */

BOOL NtUserValidateRect(HWND WindowHandle, const RECT *Rect)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct tagWND *v7; // rsi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int128 v14; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-28h]
  RECT v16; // [rsp+58h] [rbp-20h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  EnterCrit(0LL, 0LL);
  v4 = 0;
  if ( Rect )
  {
    if ( (unsigned __int64)Rect >= MmUserProbeAddress )
    {
      Rect = (const RECT *)MmUserProbeAddress;
    }
    v16 = *Rect;
    Rect = &v16;
  }
  if ( !WindowHandle )
  {
    v7 = 0LL;
    goto LABEL_4;
  }
  v7 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  if ( v7 )
  {
LABEL_4:
    ThreadLock((__int64)v7, (__int64)&v14);
    v4 = xxxValidateRect(v7, &Rect->left);
    ThreadUnlock1(v11, v10, v12);
  }
  UserSessionSwitchLeaveCrit(v6, v5, v8, v9);
  return v4;
}
