/*
 * XREFs of NtUserInvalidateRgn
 * Callers:
 *     <none>
 * Callees:
 *     xxxRedrawWindow
 */

BOOL NtUserInvalidateRgn(HWND WindowHandle, HRGN RgnHandle, BOOL Erase)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ebx
  struct tagWND *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int128 v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-18h]

  v17 = 0LL;
  v18 = 0LL;
  EnterCrit(0LL, 0LL);
  v6 = ValidateHwnd((__int64)WindowHandle);
  v11 = 0;
  v12 = (struct tagWND *)v6;
  if ( v6 )
  {
    *(_QWORD *)&v17 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v17;
    *((_QWORD *)&v17 + 1) = v6;
    HMLockObject(v6);
    v11 = xxxRedrawWindow(v12, 0LL, (__int64)RgnHandle, Erase ? 5 : 1);
    ThreadUnlock1(v14, v13, v15);
  }
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return v11;
}
