/*
 * XREFs of ?GetTrustLevel@GaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJPEAW4TrustLevel@@@Z
 * Callers:
 *     ?GetTrustLevel@GaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@WBA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@GaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@WCA@EAAJPEAW4TrustLevel@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect::GetTrustLevel(
        Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect *this,
        enum TrustLevel *a2)
{
  *a2 = BaseTrust;
  return 0LL;
}
