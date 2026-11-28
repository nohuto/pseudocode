/*
 * XREFs of ?SetValue@ID2D1Properties@@QEAAJIPEBEI@Z @ 0x1805A4B58
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x180153494 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     ?GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z @ 0x180161DDC (-GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z.c)
 *     ?HDRToneMap@@YAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICBitmapSource@@MPEAPEAUIWICBitmap@@@Z @ 0x180162348 (-HDRToneMap@@YAJAEAV-$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICB.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
