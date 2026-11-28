/*
 * XREFs of ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800A25D4
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800A27A4 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 * Callees:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800A177C (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x1800A2694 (-s_IsCleanBoot@CDesktopWatermark@@CA_NXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     SHExtTextOutW @ 0x180177DFA (SHExtTextOutW.c)
 *     ?s_GetSafeModeString@CDesktopWatermark@@CAXPEAGI@Z @ 0x180533E50 (-s_GetSafeModeString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CA_NXZ @ 0x180533FF4 (-s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CA_NXZ.c)
 */

void __fastcall CDesktopWatermark::s_PaintWatermark(HDC hdc, const struct tagRECT *a2, HFONT a3)
{
  unsigned int v6; // edx
  HGDIOBJ v7; // r14
  __int64 v8; // rdi
  __int64 v9; // r8
  int v10; // r15d
  COLORREF v11; // r12d
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  tagSIZE psizl; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String[648]; // [rsp+D0h] [rbp-30h] BYREF

  if ( CDesktopWatermark::s_IsCleanBoot() )
  {
    if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) || !CDesktopWatermark::s_IsTSExcludeDesktopVersionSet() )
      CDesktopWatermark::s_DesktopBuildPaint(hdc, a2, a3);
  }
  else
  {
    CDesktopWatermark::s_GetSafeModeString(String, v6);
    Buffer[0] = 0;
    LoadStringW(g_hinst, 0x8141u, Buffer, 64);
    v7 = 0LL;
    if ( a3 )
      v7 = SelectObject(hdc, a3);
    v8 = -1LL;
    v9 = -1LL;
    do
      ++v9;
    while ( String[v9] );
    GetTextExtentPoint32W(hdc, String, v9, &psizl);
    v10 = SetBkMode(hdc, 1);
    v11 = SetTextColor(hdc, 0xFFFFFFu);
    v12 = -1LL;
    do
      ++v12;
    while ( String[v12] );
    SHExtTextOutW(hdc, (a2->right + a2->left - psizl.cx) / 2, a2->top, 0, 0LL, String, v12);
    v13 = -1LL;
    do
      ++v13;
    while ( Buffer[v13] );
    GetTextExtentPoint32W(hdc, Buffer, v13, &psizl);
    v14 = -1LL;
    do
      ++v14;
    while ( Buffer[v14] );
    SHExtTextOutW(hdc, a2->left, a2->top, 0, 0LL, Buffer, v14);
    v15 = -1LL;
    do
      ++v15;
    while ( Buffer[v15] );
    SHExtTextOutW(hdc, a2->right - psizl.cx, a2->top, 0, 0LL, Buffer, v15);
    v16 = -1LL;
    do
      ++v16;
    while ( Buffer[v16] );
    SHExtTextOutW(hdc, a2->right - psizl.cx, a2->bottom - psizl.cy - 1, 0, 0LL, Buffer, v16);
    do
      ++v8;
    while ( Buffer[v8] );
    SHExtTextOutW(hdc, a2->left, a2->bottom - psizl.cy - 1, 0, 0LL, Buffer, v8);
    SetBkMode(hdc, v10);
    SetTextColor(hdc, v11);
    if ( v7 )
      SelectObject(hdc, v7);
  }
}
