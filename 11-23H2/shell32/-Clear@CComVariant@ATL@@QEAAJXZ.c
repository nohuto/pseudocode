/*
 * XREFs of ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x1802987E4
 * Callers:
 *     ??1CComVariant@ATL@@QEAA@XZ @ 0x180298180 (--1CComVariant@ATL@@QEAA@XZ.c)
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1804AEAB0 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 *     ?_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1804B029C (-_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@.c)
 *     ?_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1804B1C08 (-_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1804B1FA4 (-_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ContainsConvertedText@CLinguisticAlternativeGenerator@@AEAA_NPEAUITfContext@@KPEAUITfRange@@@Z @ 0x1804FC944 (-_ContainsConvertedText@CLinguisticAlternativeGenerator@@AEAA_NPEAUITfContext@@KPEAUITfRange@@@Z.c)
 *     ?SetFocusOnRow@CSharePointView@@AEAAJPEAUIHTMLElement@@@Z @ 0x18056BB54 (-SetFocusOnRow@CSharePointView@@AEAAJPEAUIHTMLElement@@@Z.c)
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x18056CEA8 (-_Navigate@CSharePointView@@AEAAJPEBG@Z.c)
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1805EC80C (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1805ECADC (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1805ECEDC (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1805EE068 (-DoVerbPrimary@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?GetAmbientLocaleID@CComControlBase@ATL@@QEAAJAEAK@Z @ 0x1805EEA18 (-GetAmbientLocaleID@CComControlBase@ATL@@QEAAJAEAK@Z.c)
 *     ?GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1805EEF68 (-GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z @ 0x1805F25AC (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1805F2830 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 *     ?_GetAccName@CAccessible@@AEAAJPEAPEAG@Z @ 0x180677734 (-_GetAccName@CAccessible@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall ATL::CComVariant::Clear(VARIANTARG *this)
{
  if ( this->vt == 4095 )
    this->vt = 8;
  return VariantClear(this);
}
