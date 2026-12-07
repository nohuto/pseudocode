/*
 * XREFs of ?SetOpacity@CImage@@UEAAXN@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SendSetOpacity@CVisual@@MEAAJN@Z
 */

// attributes: thunk
void __fastcall CImage::SetOpacity(CVisualProxy **this, double a2)
{
  CVisual::SendSetOpacity(this, a2);
}
