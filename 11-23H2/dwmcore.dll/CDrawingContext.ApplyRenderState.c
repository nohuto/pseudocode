/*
 * XREFs of ?ApplyRenderState@CDrawingContext@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 */

__int64 __fastcall CDrawingContext::ApplyRenderState(__m128 *this)
{
  return CDrawingContext::ApplyRenderStateInternal(this - 1, 0);
}
