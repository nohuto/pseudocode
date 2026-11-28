/*
 * XREFs of ?QueryInterface@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CBE90
 * Callers:
 *     ?QueryInterface@CRegistryVerbsContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801731C0 (-QueryInterface@CRegistryVerbsContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801731E0 (-QueryInterface@CRegistryVerbsContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173200 (-QueryInterface@CRegistryVerbsContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173220 (-QueryInterface@CRegistryVerbsContextMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173240 (-QueryInterface@CRegistryVerbsContextMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173260 (-QueryInterface@CRegistryVerbsContextMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173280 (-QueryInterface@CRegistryVerbsContextMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801732A0 (-QueryInterface@CRegistryVerbsContextMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801732C0 (-QueryInterface@CRegistryVerbsContextMenu@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@QEAA_NXZ @ 0x18010E58C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@QEAA_NXZ.c)
 */

HRESULT __fastcall CRegistryVerbsContextMenu::QueryInterface(
        CRegistryVerbsContextMenu *this,
        const struct _GUID *a2,
        void **a3,
        __int64 a4)
{
  char IsEnabled; // al
  const QITAB *v8; // rdx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_38616832>::__private_IsEnabled(
                &`wil::Feature<__WilFeatureTraits_Feature_38616832>::GetImpl'::`2'::impl,
                a2,
                a3,
                a4);
  v8 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`5'::qit;
  if ( !IsEnabled )
    v8 = &`CRegistryVerbsContextMenu::QueryInterface'::`7'::qit;
  return QISearch(this, v8, a2, a3);
}
