/*
 * XREFs of xxxDrawAnimatedRects
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     NtUserDrawAnimatedRects
 *     xxxMinimizeHungWindow
 * Callees:
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     GetThreadDesktopWindow
 *     IsToplevelWindowDesktopComposed
 */

__int64 __fastcall xxxDrawAnimatedRects(struct tagWND *a1, int a2, struct tagRECT *a3, struct tagRECT *a4)
{
  struct tagRECT v5; // xmm1
  struct tagRECT v6; // xmm0
  __int64 v7; // rdi
  HWND v8; // rbx
  HDC v9; // rax
  _DWORD *v10; // rcx
  __int64 *DCEx; // r14
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  int v15; // r10d
  HWND ThreadDesktopWindow; // rbx
  __int64 RectRgnIndirect; // rax
  HDC v18; // rdx
  __int128 v20; // [rsp+20h] [rbp-58h] BYREF
  struct tagRECT v21; // [rsp+30h] [rbp-48h] BYREF
  struct tagRECT v22; // [rsp+40h] [rbp-38h] BYREF

  v5 = *a3;
  v20 = 0LL;
  v6 = *a4;
  v21 = v5;
  v22 = v6;
  if ( a2 != 3 )
  {
    return 1LL;
  }
  v7 = 0LL;
  if ( !a1 || a1 == (struct tagWND *)GetDesktopWindow((__int64)a1) )
  {
    return 0LL;
  }
  if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
  {
    return 1LL;
  }
  v8 = (HWND)*((_QWORD *)a1 + 13);
  if ( !v8 || v8 == (HWND)GetDesktopWindow(*((_QWORD *)a1 + 13)) )
  {
    ThreadDesktopWindow = (HWND)GetThreadDesktopWindow(0LL);
    v20 = *(_OWORD *)(*((_QWORD *)ThreadDesktopWindow + 5) + 104LL);
    RectRgnIndirect = GreCreateRectRgnIndirect((__int64)&v20);
    if ( !RectRgnIndirect )
    {
      RectRgnIndirect = 1LL;
    }
    DCEx = (__int64 *)_GetDCEx(ThreadDesktopWindow, (HRGN)RectRgnIndirect, 0x483u);
  }
  else
  {
    v9 = _GetDCEx(v8, (HRGN)1, 0x10081u);
    v10 = (_DWORD *)*((_QWORD *)v8 + 5);
    DCEx = (__int64 *)v9;
    v12 = v10[26];
    v13 = v10[22];
    v14 = v10[27];
    v15 = v10[23];
    do
    {
      *(&v21.left + 2 * v7) += v12 - v13;
      *(&v21.top + 2 * v7++) += v14 - v15;
    }
    while ( v7 < 4 );
  }
  xxxAnimateCaption(a1, DCEx, &v21, &v22);
  _ReleaseDC((HWND)DCEx, v18);
  return 1LL;
}
