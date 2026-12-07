/*
 * XREFs of ?AddRef@GaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect::AddRef(__int64 a1)
{
  return Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::AddRef((Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *)(a1 - 8));
}
