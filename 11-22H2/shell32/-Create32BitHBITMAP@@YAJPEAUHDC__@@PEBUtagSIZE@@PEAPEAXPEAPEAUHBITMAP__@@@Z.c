/*
 * XREFs of ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1800AAF28
 * Callers:
 *     CreateBitmapFromIcon @ 0x18000C348 (CreateBitmapFromIcon.c)
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x18005A1C0 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18007E2F0 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?v_CaptureWallpaper@CAnimatedWallpaperWindow@@MEAAJPEAUtagSIZE@@E@Z @ 0x18015ED60 (-v_CaptureWallpaper@CAnimatedWallpaperWindow@@MEAAJPEAUtagSIZE@@E@Z.c)
 *     ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z @ 0x1801A7458 (-_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z.c)
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1802ED044 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 *     ?_LoadLayeredBitmapBits@CDragDropHelper@@AEAAJPEAXH@Z @ 0x1802EE78C (-_LoadLayeredBitmapBits@CDragDropHelper@@AEAAJPEAXH@Z.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802EEEB0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z @ 0x180571494 (-_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18063F9D0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SetForeground@CStackComposer@@UEAAJKH@Z @ 0x180640460 (-SetForeground@CStackComposer@@UEAAJKH@Z.c)
 *     CreateHBITMAPFromStream @ 0x180649BD8 (CreateHBITMAPFromStream.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall Create32BitHBITMAP(HDC hDC, const struct tagSIZE *a2, void **a3, HBITMAP *a4)
{
  HDC DC; // rbx
  __int64 result; // rax
  BITMAPINFO pbmi; // [rsp+30h] [rbp-68h] BYREF

  pbmi.bmiHeader.biSize = 40;
  *a4 = 0LL;
  *(struct tagSIZE *)&pbmi.bmiHeader.biWidth = *a2;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
  if ( hDC )
  {
    DC = hDC;
  }
  else
  {
    DC = GetDC(0LL);
    if ( !DC )
      goto LABEL_6;
  }
  *a4 = CreateDIBSection(DC, &pbmi, 0, a3, 0LL, 0);
  if ( hDC != DC )
    ReleaseDC(0LL, DC);
LABEL_6:
  result = 2147942414LL;
  if ( *a4 )
    return 0LL;
  return result;
}
