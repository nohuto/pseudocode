/*
 * XREFs of ?QueryInterface@COpenCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@COpenCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenCommand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenCommand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ
 */

HRESULT __fastcall COpenCommand::QueryInterface(COpenCommand *this, const struct _GUID *a2, void **a3)
{
  char IsEnabled; // al
  const QITAB *v7; // rdx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_53343352>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53343352>::GetImpl'::`2'::impl);
  v7 = (const QITAB *)&`COpenCommand::QueryInterface'::`5'::qit;
  if ( !IsEnabled )
  {
    v7 = (const QITAB *)&`COpenCommand::QueryInterface'::`7'::qit;
  }
  return QISearch(this, v7, a2, a3);
}
