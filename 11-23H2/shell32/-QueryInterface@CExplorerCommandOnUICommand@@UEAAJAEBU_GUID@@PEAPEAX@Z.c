/*
 * XREFs of ?QueryInterface@CExplorerCommandOnUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CE980
 * Callers:
 *     ?QueryInterface@CExplorerCommandOnUICommand@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178F00 (-QueryInterface@CExplorerCommandOnUICommand@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerCommandOnUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178F20 (-QueryInterface@CExplorerCommandOnUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExplorerCommandOnUICommand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178F40 (-QueryInterface@CExplorerCommandOnUICommand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ @ 0x18010E608 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ.c)
 */

HRESULT __fastcall CExplorerCommandOnUICommand::QueryInterface(
        CExplorerCommandOnUICommand *this,
        const struct _GUID *a2,
        void **a3)
{
  char IsEnabled; // al
  const QITAB *v7; // rdx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_53343352>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53343352>::GetImpl'::`2'::impl);
  v7 = (const QITAB *)&`CExplorerCommandOnUICommand::QueryInterface'::`5'::qit;
  if ( !IsEnabled )
    v7 = &`CExplorerCommandOnUICommand::QueryInterface'::`7'::qit;
  return QISearch(this, v7, a2, a3);
}
