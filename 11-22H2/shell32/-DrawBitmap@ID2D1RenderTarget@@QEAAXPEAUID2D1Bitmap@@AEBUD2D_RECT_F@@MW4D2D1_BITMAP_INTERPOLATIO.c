/*
 * XREFs of ?DrawBitmap@ID2D1RenderTarget@@QEAAXPEAUID2D1Bitmap@@AEBUD2D_RECT_F@@MW4D2D1_BITMAP_INTERPOLATION_MODE@@PEBU3@@Z @ 0x1800E2308
 * Callers:
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z @ 0x18014F0D4 (-ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA-AUCompositionDrawingSurface@Composition@U.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x180152C84 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall ID2D1RenderTarget::DrawBitmap(
        ID2D1RenderTarget *this,
        struct ID2D1Bitmap *a2,
        const struct D2D_RECT_F *a3,
        float a4)
{
  (*(void (__fastcall **)(ID2D1RenderTarget *, struct ID2D1Bitmap *, const struct D2D_RECT_F *))(*(_QWORD *)this + 208LL))(
    this,
    a2,
    a3);
}
