/*
 * XREFs of xxxMoveWindow
 * Callers:
 *     NtUserMoveWindow
 *     xxxSBWndProc
 * Callees:
 *     _GetDesktopWindow
 *     xxxSetWindowPos
 *     xxxValidateRect
 */

__int64 __fastcall xxxMoveWindow(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  unsigned int v11; // edi

  if ( a1 == (struct tagWND *)GetDesktopWindow((__int64)a1)
    || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 1) != 0
    || *((_QWORD *)a1 + 13) != GetDesktopWindow((__int64)a1) )
  {
    return xxxSetWindowPos(a1, 0LL, v7, v8, v9, a5, a6 != 0 ? 20 : 28);
  }
  v11 = xxxSetWindowPos(a1, 0LL, v7, v8, v9, a5, 20);
  if ( !a6 )
  {
    xxxValidateRect(a1, 0LL);
  }
  return v11;
}
