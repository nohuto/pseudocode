/*
 * XREFs of ?GetValue@PersonalizedOffers@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801DAF60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSettingEnabled@PrivacySettings@CreativeFramework@@YA_NAEBQEBG@Z @ 0x1801DAF8C (-IsSettingEnabled@PrivacySettings@CreativeFramework@@YA_NAEBQEBG@Z.c)
 */

bool __fastcall SystemSettings::Personalization::PersonalizedOffers::GetValue(
        SystemSettings::Personalization::PersonalizedOffers *this,
        const unsigned __int16 *const *a2)
{
  const unsigned __int16 *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = L"PersonalizedOffersEnabled";
  return CreativeFramework::PrivacySettings::IsSettingEnabled((CreativeFramework::PrivacySettings *)&v3, a2);
}
