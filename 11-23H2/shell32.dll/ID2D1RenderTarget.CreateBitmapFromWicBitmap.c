/*
 * XREFs of ?CreateBitmapFromWicBitmap@ID2D1RenderTarget@@QEAAJPEAUIWICBitmapSource@@PEAPEAUID2D1Bitmap@@@Z
 * Callers:
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ID2D1RenderTarget::CreateBitmapFromWicBitmap(
        ID2D1RenderTarget *this,
        struct IWICBitmapSource *a2,
        struct ID2D1Bitmap **a3)
{
  return (*(__int64 (__fastcall **)(ID2D1RenderTarget *, struct IWICBitmapSource *, _QWORD, struct ID2D1Bitmap **))(*(_QWORD *)this + 40LL))(
           this,
           a2,
           0LL,
           a3);
}
