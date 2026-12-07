/*
 * XREFs of ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 * Callers:
 *     ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 * Callees:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     ?s_GetSafeModeString@CDesktopWatermark@@CAXPEAGI@Z
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ
 *     ?s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CA_NXZ
 *     __security_check_cookie
 *     SHExtTextOutW
 */

void __fastcall CDesktopWatermark::s_PaintWatermark(HDC hdcTarget, const struct tagRECT *a2, HFONT a3, char a4)
{
  HGDIOBJ v8; // r14
  __int64 v9; // rdi
  __int64 v10; // r8
  int v11; // r15d
  COLORREF v12; // r12d
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  tagSIZE psizl; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String[648]; // [rsp+D0h] [rbp-30h] BYREF

  if ( CDesktopWatermark::s_IsCleanBoot() )
  {
    if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) || !CDesktopWatermark::s_IsTSExcludeDesktopVersionSet() )
    {
      CDesktopWatermark::s_DesktopBuildPaint(hdcTarget, a2, a3, a4);
    }
  }
  else
  {
    CDesktopWatermark::s_GetSafeModeString(String);
    Buffer[0] = 0;
    LoadStringW(g_hinst, 0x8141u, Buffer, 64);
    v8 = 0LL;
    if ( a3 )
    {
      v8 = SelectObject(hdcTarget, a3);
    }
    v9 = -1LL;
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( String[v10] );
    GetTextExtentPoint32W(hdcTarget, String, v10, &psizl);
    v11 = SetBkMode(hdcTarget, 1);
    v12 = SetTextColor(hdcTarget, 0xFFFFFFu);
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( String[v13] );
    SHExtTextOutW(hdcTarget, (a2->left + a2->right - psizl.cx) / 2, a2->top, 0, 0LL, String, v13);
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( Buffer[v14] );
    GetTextExtentPoint32W(hdcTarget, Buffer, v14, &psizl);
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( Buffer[v15] );
    SHExtTextOutW(hdcTarget, a2->left, a2->top, 0, 0LL, Buffer, v15);
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( Buffer[v16] );
    SHExtTextOutW(hdcTarget, a2->right - psizl.cx, a2->top, 0, 0LL, Buffer, v16);
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( Buffer[v17] );
    SHExtTextOutW(hdcTarget, a2->right - psizl.cx, a2->bottom - psizl.cy - 1, 0, 0LL, Buffer, v17);
    do
    {
      ++v9;
    }
    while ( Buffer[v9] );
    SHExtTextOutW(hdcTarget, a2->left, a2->bottom - psizl.cy - 1, 0, 0LL, Buffer, v9);
    SetBkMode(hdcTarget, v11);
    SetTextColor(hdcTarget, v12);
    if ( v8 )
    {
      SelectObject(hdcTarget, v8);
    }
  }
}
