/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x180298180
 * Callers:
 *     _CControlPanelFolder::GetDetailsEx_::_1_::dtor$0 @ 0x1804AEDB9 (_CControlPanelFolder--GetDetailsEx_--_1_--dtor$0.c)
 *     _CControlPanelEnum::_CanEnumerateApplet_::_1_::dtor$0 @ 0x1804B048D (_CControlPanelEnum--_CanEnumerateApplet_--_1_--dtor$0.c)
 *     _CControlPanelEnum::_NextCachedCpl_::_1_::dtor$0 @ 0x1804B1F90 (_CControlPanelEnum--_NextCachedCpl_--_1_--dtor$0.c)
 *     _CControlPanelEnum::_NextCachedWowCpl_::_1_::dtor$0 @ 0x1804B2223 (_CControlPanelEnum--_NextCachedWowCpl_--_1_--dtor$0.c)
 *     _CLinguisticAlternativeGenerator::_ContainsConvertedText_::_1_::dtor$4 @ 0x1804FCC22 (_CLinguisticAlternativeGenerator--_ContainsConvertedText_--_1_--dtor$4.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$2 @ 0x18056C02B (_CSharePointView--SetFocusOnRow_--_1_--dtor$2.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$3 @ 0x18056C037 (_CSharePointView--SetFocusOnRow_--_1_--dtor$3.c)
 *     _CSharePointView::_Navigate_::_1_::dtor$1 @ 0x18056D0BC (_CSharePointView--_Navigate_--_1_--dtor$1.c)
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1805EC80C (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 *     _ATL::AtlIPersistStreamInit_GetSizeMax2_::_1_::dtor$1 @ 0x1805ECACA (_ATL--AtlIPersistStreamInit_GetSizeMax2_--_1_--dtor$1.c)
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1805ECADC (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     _ATL::AtlIPersistStreamInit_Load2_::_1_::dtor$1 @ 0x1805ECEC9 (_ATL--AtlIPersistStreamInit_Load2_--_1_--dtor$1.c)
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1805ECEDC (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     _ATL::AtlIPersistStreamInit_Save2_::_1_::dtor$1 @ 0x1805ED1E0 (_ATL--AtlIPersistStreamInit_Save2_--_1_--dtor$1.c)
 *     _ATL::IOleObjectImpl_CShellFolderViewOC_::DoVerbPrimary_::_1_::dtor$0 @ 0x1805EE125 (_ATL--IOleObjectImpl_CShellFolderViewOC_--DoVerbPrimary_--_1_--dtor$0.c)
 *     _ATL::CComControlBase::GetAmbientLocaleID_::_1_::dtor$0 @ 0x1805EEA92 (_ATL--CComControlBase--GetAmbientLocaleID_--_1_--dtor$0.c)
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$2 @ 0x1805F281B (_ATL--CComVariant--WriteToStream_--_1_--dtor$2.c)
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$0_0 @ 0x1805F28C5 (_ATL--CComVariant--WriteToStream_--_1_--dtor$0_0.c)
 *     _CAccessible::_GetAccName_::_1_::dtor$2 @ 0x180677862 (_CAccessible--_GetAccName_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CComVariant::~CComVariant(ATL::CComVariant *this)
{
  ATL::CComVariant::Clear(this);
}
