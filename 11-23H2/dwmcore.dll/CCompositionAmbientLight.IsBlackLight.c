/*
 * XREFs of ?IsBlackLight@CCompositionAmbientLight@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBlackColor@CCompositionLight@@IEBA_NAEBU_D3DCOLORVALUE@@M@Z
 */

bool __fastcall CCompositionAmbientLight::IsBlackLight(struct _D3DCOLORVALUE *this)
{
  return CCompositionLight::IsBlackColor((CCompositionLight *)this, this + 16, this[17].r);
}
