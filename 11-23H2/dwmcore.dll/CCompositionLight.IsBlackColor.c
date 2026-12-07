/*
 * XREFs of ?IsBlackColor@CCompositionLight@@IEBA_NAEBU_D3DCOLORVALUE@@M@Z
 * Callers:
 *     ?IsBlackLight@CCompositionAmbientLight@@UEBA_NXZ
 *     ?IsBlackLight@CCompositionDistantLight@@UEBA_NXZ
 *     ?IsBlackLight@CCompositionPointLight@@UEBA_NXZ
 *     ?IsBlackLight@CCompositionSpotLight@@UEBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CCompositionLight::IsBlackColor(CCompositionLight *this, const struct _D3DCOLORVALUE *a2, float a3)
{
  return COERCE_FLOAT(COERCE_UNSIGNED_INT(a3 * a2->r) & _xmm) < 0.0000011920929
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(a3 * a2->g) & _xmm) < 0.0000011920929
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(a3 * a2->b) & _xmm) < 0.0000011920929;
}
