/*
 * XREFs of ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 * Callers:
 *     ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CWallpaperRenderer::_PaintDesktopWatermarkText(
        CWallpaperRenderer *this,
        unsigned int a2,
        HDC a3,
        __int64 a4,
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
  DpiForMonitor = GetDpiForMonitor(a4, 0LL, (__int64)&v12, (__int64)v13);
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
        {
          DeleteObject(v11);
        }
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
      6773LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DpiForMonitor);
  }
}
