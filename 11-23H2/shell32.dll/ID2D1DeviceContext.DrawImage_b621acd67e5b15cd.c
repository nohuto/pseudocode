/*
 * XREFs of ?DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Image@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z
 * Callers:
 *     ?HDRToneMap@@YAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEAUIWICImagingFactory@@PEAMPEAUIWICBitmapSource@@MPEAPEAUIWICBitmap@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall ID2D1DeviceContext::DrawImage(
        ID2D1DeviceContext *this,
        struct ID2D1Image *a2,
        enum D2D1_INTERPOLATION_MODE a3,
        enum D2D1_COMPOSITE_MODE a4)
{
  (*(void (__fastcall **)(ID2D1DeviceContext *, struct ID2D1Image *, _QWORD, _QWORD, int, int))(*(_QWORD *)this + 664LL))(
    this,
    a2,
    0LL,
    0LL,
    1,
    10);
}
