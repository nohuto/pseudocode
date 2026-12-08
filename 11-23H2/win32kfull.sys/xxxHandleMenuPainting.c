/*
 * XREFs of ?xxxHandleMenuPainting@@YAXPEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 * Callers:
 *     xxxMenuWindowProc
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     xxxBeginPaint
 *     xxxEndPaint
 *     xxxMenuDraw
 */

__int64 __fastcall xxxHandleMenuPainting(const struct tagWND *hWnd, __int64 **a2)
{
  __int64 *v4; // rcx
  __int64 *v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int128 v10; // [rsp+20h] [rbp-88h] BYREF
  __int64 v11; // [rsp+30h] [rbp-78h]
  HDC v12[10]; // [rsp+40h] [rbp-68h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  memset_0(v12, 0, 0x48uLL);
  v4 = a2[2];
  if ( !v4 )
  {
    v4 = (__int64 *)**a2;
  }
  ThreadLock((__int64)v4, (__int64)&v10);
  xxxBeginPaint((HWND)hWnd, (__int64)v12);
  v5 = a2[2];
  if ( !v5 )
  {
    v5 = (__int64 *)**a2;
  }
  xxxMenuDraw((Gre::Base *)v12[0], (__int64)v5, hWnd);
  xxxEndPaint((__int64 *)hWnd, (__int64 *)v12);
  return ThreadUnlock1(v7, v6, v8);
}
