/*
 * XREFs of ?IsBlackLight@CCompositionPointLight@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBlackColor@CCompositionLight@@IEBA_NAEBU_D3DCOLORVALUE@@M@Z
 */

bool __fastcall CCompositionPointLight::IsBlackLight(CCompositionPointLight *this)
{
  return CCompositionLight::IsBlackColor(
           this,
           (const struct _D3DCOLORVALUE *)((char *)this + 264),
           *((float *)this + 78));
}
