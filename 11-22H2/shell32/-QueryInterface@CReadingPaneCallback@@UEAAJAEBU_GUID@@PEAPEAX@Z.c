/*
 * XREFs of ?QueryInterface@CReadingPaneCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006C0D0
 * Callers:
 *     ?QueryInterface@CReadingPaneCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BCE0 (-QueryInterface@CReadingPaneCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneCallback@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BD00 (-QueryInterface@CReadingPaneCallback@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54644138@@@details@wil@@QEAA_NXZ @ 0x180123050 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_54644138@@@details@wil@@QEAA_NXZ.c)
 */

HRESULT __fastcall CReadingPaneCallback::QueryInterface(CReadingPaneCallback *this, const struct _GUID *a2, void **a3)
{
  char IsEnabled; // al
  const QITAB *v7; // rdx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_54644138>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_54644138>::GetImpl'::`2'::impl);
  v7 = (const QITAB *)&off_1806E21E0;
  if ( !IsEnabled )
    v7 = &stru_1806E2220;
  return QISearch(this, v7, a2, a3);
}
