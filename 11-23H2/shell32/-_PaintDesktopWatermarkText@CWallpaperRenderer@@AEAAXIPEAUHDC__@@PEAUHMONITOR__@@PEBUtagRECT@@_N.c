/*
 * XREFs of ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x18015640C
 * Callers:
 *     ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x180155520 (-PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@P.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180155634 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x18014B2BC (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 */

void __fastcall CWallpaperRenderer::_PaintDesktopWatermarkText(
        CWallpaperRenderer *this,
        unsigned int a2,
        HDC a3,
        HMONITOR a4,
        const struct tagRECT *a5,
        char a6)
{
  __int64 v7; // rbx
  int DpiForMonitor; // eax
  UINT dpi; // esi
  void *v11; // rcx
  UINT v12; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v13[12]; // [rsp+34h] [rbp-254h] BYREF
  int pvParam; // [rsp+40h] [rbp-248h] BYREF
  _BYTE v15[20]; // [rsp+44h] [rbp-244h] BYREF
  LOGFONTW lf; // [rsp+58h] [rbp-230h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v7 = a2;
  DpiForMonitor = GetDpiForMonitor(a4, 0LL, &v12, v13);
  if ( DpiForMonitor >= 0 )
  {
    dpi = v12;
    if ( *((_DWORD *)this + 4 * v7 + 60) != v12 )
    {
      pvParam = 504;
      memset_0(v15, 0, 0x1F4uLL);
      if ( SystemParametersInfoForDpi(0x29u, 0x1F8u, &pvParam, 0, dpi) )
      {
        v11 = (void *)*((_QWORD *)this + 2 * v7 + 29);
        if ( v11 )
          DeleteObject(v11);
        *((_QWORD *)this + 2 * v7 + 29) = CreateFontIndirectW(&lf);
        *((_DWORD *)this + 4 * v7 + 60) = v12;
      }
    }
    CDesktopWatermark::s_PaintWatermark(a3, a5, *((HFONT *)this + 2 * v7 + 29), a6);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A75,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DpiForMonitor);
  }
}
