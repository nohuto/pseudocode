/*
 * XREFs of NtUserMoveWindow
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     xxxMoveWindow
 */

BOOL NtUserMoveWindow(HWND WindowHandle, LONG X, LONG Y, LONG Width, LONG Height, BOOL Repaint)
{
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edi
  struct tagWND *v16; // r13
  LONG v17; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int128 v23; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+40h] [rbp-20h]
  LONG v25; // [rsp+48h] [rbp-18h] BYREF
  LONG v26; // [rsp+4Ch] [rbp-14h]
  int v27; // [rsp+50h] [rbp-10h]
  int v28; // [rsp+54h] [rbp-Ch]

  v24 = 0LL;
  v23 = 0LL;
  EnterCrit(0LL, 0LL);
  v10 = ValidateHwnd((__int64)WindowHandle);
  v15 = 0;
  v16 = (struct tagWND *)v10;
  if ( v10 )
  {
    v12 = *(_QWORD *)(v10 + 40);
    v11 = (*(_WORD *)(v12 + 42) & 0x2FFFu) - 669;
    if ( (v11 & 0xFFFFFFFD) != 0 )
    {
      *(_QWORD *)&v23 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v23;
      *((_QWORD *)&v23 + 1) = v10;
      HMLockObject(v10);
      if ( X > 0x7FFF )
      {
        X = 0x7FFF;
      }
      else if ( X < -32768 )
      {
        X = -32768;
      }
      if ( Y > 0x7FFF )
      {
        Y = 0x7FFF;
      }
      else if ( Y < -32768 )
      {
        Y = -32768;
      }
      if ( Width < 0 )
      {
        Width = 0;
      }
      else if ( Width > 0x7FFF )
      {
        Width = 0x7FFF;
      }
      v17 = Height;
      if ( Height < 0 )
      {
        v17 = 0;
      }
      else if ( Height > 0x7FFF )
      {
        v17 = 0x7FFF;
      }
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
      if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v16, CurrentThreadDpiAwarenessContext) )
      {
        v25 = X;
        v27 = Width + X;
        v26 = Y;
        v28 = Y + v17;
        TransformRectBetweenCoordinateSpaces((__int64)&v25, (__int64)&v25, (__int64)v16, 0LL);
        X = v25;
        Width = v27 - v25;
        Y = v26;
        v17 = v28 - v26;
      }
      v15 = xxxMoveWindow(v16, (unsigned int)X, (unsigned int)Y, (unsigned int)Width, v17, Repaint);
      ThreadUnlock1(v20, v19, v21);
    }
  }
  UserSessionSwitchLeaveCrit(v12, v11, v13, v14);
  return v15;
}
