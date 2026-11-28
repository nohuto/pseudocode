/*
 * XREFs of ?CreateBitmap@ID2D1DeviceContext@@QEAAJUD2D_SIZE_U@@PEBXIAEBUD2D1_BITMAP_PROPERTIES1@@PEAPEAUID2D1Bitmap1@@@Z @ 0x180161D58
 * Callers:
 *     ?HDRToneMap@@YAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICBitmapSource@@MPEAPEAUIWICBitmap@@@Z @ 0x180162348 (-HDRToneMap@@YAJAEAV-$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICB.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ID2D1DeviceContext::CreateBitmap(
        ID2D1DeviceContext *this,
        struct D2D_SIZE_U a2,
        const void *a3,
        __int64 a4,
        const struct D2D1_BITMAP_PROPERTIES1 *a5,
        struct ID2D1Bitmap1 **a6)
{
  return (*(__int64 (__fastcall **)(ID2D1DeviceContext *, struct D2D_SIZE_U, _QWORD, _QWORD, const struct D2D1_BITMAP_PROPERTIES1 *, struct ID2D1Bitmap1 **))(*(_QWORD *)this + 456LL))(
           this,
           a2,
           0LL,
           0LL,
           a5,
           a6);
}
