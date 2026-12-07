/*
 * XREFs of ?QueryInterface@CReadingPaneCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CReadingPaneCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CReadingPaneCallback@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54644138@@@details@wil@@QEAA_NXZ
 */

HRESULT __fastcall CReadingPaneCallback::QueryInterface(CReadingPaneCallback *this, const struct _GUID *a2, void **a3)
{
  char IsEnabled; // al
  const QITAB *v7; // rdx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_54644138>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54644138>::GetImpl'::`2'::impl);
  v7 = (const QITAB *)&off_1806E2350;
  if ( !IsEnabled )
  {
    v7 = &stru_1806E2320;
  }
  return QISearch(this, v7, a2, a3);
}
