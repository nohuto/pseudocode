/*
 * XREFs of ?_CreateWorkerWindow@CWallpaperWindow@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z
 * Callers:
 *     ?Create@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAV1@@Z
 *     ?Create@CCompositionWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAV1@@Z
 *     ?Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@PEAPEAV1@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CWallpaperWindow::_CreateWorkerWindow(CWallpaperWindow *this, __int64 a2, __int64 a3)
{
  HWND v4; // rax
  HWND v5; // rcx
  int pvAttribute; // [rsp+30h] [rbp-18h] BYREF

  *((_BYTE *)this + 28) = (a3 & 0x80000) != 0;
  v4 = (HWND)SHCreateWorkerWindowW((__int64)CImpWndProc::s_WndProc, a2, a3, 2315255808LL, 0LL, (__int64)this);
  *((_QWORD *)this + 1) = v4;
  if ( v4 )
  {
    SetPropW(v4, L"NonRudeHWND", HANDLE_FLAG_INHERIT);
    DwmpTransitionWindow(*((_QWORD *)this + 1), 1073741841LL);
    v5 = (HWND)*((_QWORD *)this + 1);
    pvAttribute = 1;
    DwmSetWindowAttribute(v5, 0xCu, &pvAttribute, 4u);
  }
  return *((_QWORD *)this + 1) == 0LL ? 0x8007000E : 0;
}
