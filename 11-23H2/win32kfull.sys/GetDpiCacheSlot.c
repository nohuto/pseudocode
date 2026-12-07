/*
 * XREFs of GetDpiCacheSlot
 * Callers:
 *     ?CalculateContentRect@@YA?AUtagRECT@@PEBUtagWND@@PEAH@Z
 *     ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z
 *     ?GetWindowFrameMetricForDpiWithCompatFlags2@@YAHHIK@Z
 *     _EnsureDpiDepSysMetCacheForPlateau
 *     GetCaptionHeight
 *     GetDPIServerInfoForDpi
 *     GetOemBitmapInfoForDpi
 *     GetWindowBordersForDpiWithCompatFlags2
 *     NtUserForceWindowToDpiForTest
 *     NtUserGetActiveProcessesDpis
 *     PrepareHDCBITSBitmap
 *     SetTiledRect
 *     xxxCalcClientRect
 *     xxxInitSendValidateMinMaxInfoEx
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDpiCacheSlot(int a1)
{
  unsigned int v1; // r9d
  int v3; // edx

  v1 = -1;
  if ( a1 == *(unsigned __int16 *)(gpsi + 6998LL) )
  {
    return 0;
  }
  else if ( a1 >= 96 && a1 == 24 * (a1 / 0x18u) )
  {
    v3 = (a1 - 72) / 24;
    if ( v3 >= 18 )
    {
      return (unsigned int)-1;
    }
    return (unsigned int)v3;
  }
  return v1;
}
