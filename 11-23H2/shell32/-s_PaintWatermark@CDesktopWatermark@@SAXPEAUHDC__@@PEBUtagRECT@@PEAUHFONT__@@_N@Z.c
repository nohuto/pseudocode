/*
 * XREFs of ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x18014B2BC
 * Callers:
 *     ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x18015640C (-_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N.c)
 * Callees:
 *     SHExtTextOutW @ 0x1800CD464 (SHExtTextOutW.c)
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x1800D8594 (-s_IsCleanBoot@CDesktopWatermark@@CA_NXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x18014A784 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 *     ?s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CA_NXZ @ 0x1801D7EB8 (-s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_GetSafeModeString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1805CDF68 (-s_GetSafeModeString@CDesktopWatermark@@CAXPEAGI@Z.c)
 */

void __fastcall CDesktopWatermark::s_PaintWatermark(HDC hdcTarget, const struct tagRECT *a2, HFONT a3, char a4)
{
  unsigned int v8; // edx
  HGDIOBJ v9; // r14
  __int64 v10; // rdi
  __int64 v11; // r8
  int v12; // r15d
  COLORREF v13; // r12d
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  tagSIZE psizl; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String[648]; // [rsp+D0h] [rbp-30h] BYREF

  if ( CDesktopWatermark::s_IsCleanBoot() )
  {
    if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) || !CDesktopWatermark::s_IsTSExcludeDesktopVersionSet() )
      CDesktopWatermark::s_DesktopBuildPaint(hdcTarget, a2, a3, a4);
  }
  else
  {
    CDesktopWatermark::s_GetSafeModeString(String, v8);
    Buffer[0] = 0;
    LoadStringW(g_hinst, 0x8141u, Buffer, 64);
    v9 = 0LL;
    if ( a3 )
      v9 = SelectObject(hdcTarget, a3);
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( String[v11] );
    GetTextExtentPoint32W(hdcTarget, String, v11, &psizl);
    v12 = SetBkMode(hdcTarget, 1);
    v13 = SetTextColor(hdcTarget, 0xFFFFFFu);
    v14 = -1LL;
    do
      ++v14;
    while ( String[v14] );
    SHExtTextOutW(hdcTarget, (a2->left + a2->right - psizl.cx) / 2, a2->top, 0, 0LL, String, v14);
    v15 = -1LL;
    do
      ++v15;
    while ( Buffer[v15] );
    GetTextExtentPoint32W(hdcTarget, Buffer, v15, &psizl);
    v16 = -1LL;
    do
      ++v16;
    while ( Buffer[v16] );
    SHExtTextOutW(hdcTarget, a2->left, a2->top, 0, 0LL, Buffer, v16);
    v17 = -1LL;
    do
      ++v17;
    while ( Buffer[v17] );
    SHExtTextOutW(hdcTarget, a2->right - psizl.cx, a2->top, 0, 0LL, Buffer, v17);
    v18 = -1LL;
    do
      ++v18;
    while ( Buffer[v18] );
    SHExtTextOutW(hdcTarget, a2->right - psizl.cx, a2->bottom - psizl.cy - 1, 0, 0LL, Buffer, v18);
    do
      ++v10;
    while ( Buffer[v10] );
    SHExtTextOutW(hdcTarget, a2->left, a2->bottom - psizl.cy - 1, 0, 0LL, Buffer, v10);
    SetBkMode(hdcTarget, v12);
    SetTextColor(hdcTarget, v13);
    if ( v9 )
      SelectObject(hdcTarget, v9);
  }
}
