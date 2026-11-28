/*
 * XREFs of ?OnSingletonInit@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAJXZ @ 0x180147CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::OnSingletonInit(__int64 a1)
{
  return SubscribeToFeaturesOnDemandChanges(
           a1,
           CLanguageSpecificOptionSingleton<CTextServicesData>::FeaturesOnDemandStateChangeCallback,
           a1,
           a1 + 232);
}
