/*
 * XREFs of BgpGxRectangleDestroy
 * Callers:
 *     AnFwDisplayFade
 *     AnFwDisplayProgressIndicator
 *     AnFwFadeCompletion
 *     AnFwpDisableProgressTimer
 *     BgpGxBlendRectangle
 *     BgpGxConvertRectangle
 *     BgpGxDrawBitmapImage
 *     BgpGxDrawRectangle
 *     BgpGxParseBitmap
 *     BgpGxProcessQrCodeBitmap
 *     BgpGxReadRectangle
 *     BgpTxtCreateRegion
 *     BgpTxtDestroyRegion
 *     BgpTxtDisplayCharacter
 *     BgpTxtDisplayString
 *     GxpWriteFrameBufferPixels
 *     ResFwFreeContext
 *     TxtpAddCacheEntry
 * Callees:
 *     BgpFwFreeMemory
 */

__int64 __fastcall BgpGxRectangleDestroy(_DWORD *a1)
{
  if ( a1 && (a1[4] & 1) == 0 )
  {
    BgpFwFreeMemory(a1);
  }
  return 0LL;
}
