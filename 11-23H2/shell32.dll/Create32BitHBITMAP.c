/*
 * XREFs of ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ
 *     ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z
 *     ?_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z
 *     ?_LoadLayeredBitmapBits@CDragDropHelper@@AEAAJPEAXH@Z
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z
 *     ?SetForeground@CStackComposer@@UEAAJKH@Z
 *     ?v_CaptureWallpaper@CAnimatedWallpaperWindow@@MEAAJPEAUtagSIZE@@E@Z
 *     CreateBitmapFromIcon
 *     CreateHBITMAPFromStream
 * Callees:
 *     __security_check_cookie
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
    {
      goto LABEL_6;
    }
  }
  *a4 = CreateDIBSection(DC, &pbmi, 0, a3, 0LL, 0);
  if ( hDC != DC )
  {
    ReleaseDC(0LL, DC);
  }
LABEL_6:
  result = 2147942414LL;
  if ( *a4 )
  {
    return 0LL;
  }
  return result;
}
