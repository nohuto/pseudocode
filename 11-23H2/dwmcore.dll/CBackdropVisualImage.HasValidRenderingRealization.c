/*
 * XREFs of ?HasValidRenderingRealization@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 * Callers:
 *     ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 * Callees:
 *     ?IsValid@CBackdropVisualImage@@QEBA_NXZ
 *     ?RequiresRendering@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 */

bool __fastcall CBackdropVisualImage::HasValidRenderingRealization(
        CBackdropVisualImage *this,
        const struct RenderTargetInfo *a2)
{
  const struct RenderTargetInfo *v2; // rdx
  CBackdropVisualImage *v3; // rcx

  return CBackdropVisualImage::IsValid(this) && CBackdropVisualImage::RequiresRendering(v3, v2) == 0;
}
