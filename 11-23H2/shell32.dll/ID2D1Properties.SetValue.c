/*
 * XREFs of ?SetValue@ID2D1Properties@@QEAAJIPEBEI@Z
 * Callers:
 *     ?GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 *     ?HDRToneMap@@YAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICBitmapSource@@MPEAPEAUIWICBitmap@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ID2D1Properties::SetValue(ID2D1Properties *this, __int64 a2, const unsigned __int8 *a3, int a4)
{
  return (*(__int64 (__fastcall **)(ID2D1Properties *, __int64, _QWORD, const unsigned __int8 *, int))(*(_QWORD *)this + 72LL))(
           this,
           a2,
           0LL,
           a3,
           a4);
}
