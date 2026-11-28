/*
 * XREFs of ?Release@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@W7EAAKXZ @ 0x18014B110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::Release(__int64 a1)
{
  return Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect::Release((Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect *)(a1 - 8));
}
