/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x1802981D0
 * Callers:
 *     _CControlPanelFolder::GetDetailsEx_::_1_::dtor$0 @ 0x1804AF449 (_CControlPanelFolder--GetDetailsEx_--_1_--dtor$0.c)
 *     _CControlPanelEnum::_CanEnumerateApplet_::_1_::dtor$0 @ 0x1804B0B1D (_CControlPanelEnum--_CanEnumerateApplet_--_1_--dtor$0.c)
 *     _CControlPanelEnum::_NextCachedCpl_::_1_::dtor$0 @ 0x1804B2620 (_CControlPanelEnum--_NextCachedCpl_--_1_--dtor$0.c)
 *     _CControlPanelEnum::_NextCachedWowCpl_::_1_::dtor$0 @ 0x1804B28B3 (_CControlPanelEnum--_NextCachedWowCpl_--_1_--dtor$0.c)
 *     _CLinguisticAlternativeGenerator::_ContainsConvertedText_::_1_::dtor$4 @ 0x1804FD2B2 (_CLinguisticAlternativeGenerator--_ContainsConvertedText_--_1_--dtor$4.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$2 @ 0x18056C90B (_CSharePointView--SetFocusOnRow_--_1_--dtor$2.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$3 @ 0x18056C917 (_CSharePointView--SetFocusOnRow_--_1_--dtor$3.c)
 *     _CSharePointView::_Navigate_::_1_::dtor$1 @ 0x18056D99C (_CSharePointView--_Navigate_--_1_--dtor$1.c)
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1805ED20C (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 *     _ATL::AtlIPersistStreamInit_GetSizeMax2_::_1_::dtor$1 @ 0x1805ED4CA (_ATL--AtlIPersistStreamInit_GetSizeMax2_--_1_--dtor$1.c)
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1805ED4DC (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     _ATL::AtlIPersistStreamInit_Load2_::_1_::dtor$1 @ 0x1805ED8C9 (_ATL--AtlIPersistStreamInit_Load2_--_1_--dtor$1.c)
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1805ED8DC (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     _ATL::AtlIPersistStreamInit_Save2_::_1_::dtor$1 @ 0x1805EDBE0 (_ATL--AtlIPersistStreamInit_Save2_--_1_--dtor$1.c)
 *     _ATL::IOleObjectImpl_CShellFolderViewOC_::DoVerbPrimary_::_1_::dtor$0 @ 0x1805EEB25 (_ATL--IOleObjectImpl_CShellFolderViewOC_--DoVerbPrimary_--_1_--dtor$0.c)
 *     _ATL::CComControlBase::GetAmbientLocaleID_::_1_::dtor$0 @ 0x1805EF492 (_ATL--CComControlBase--GetAmbientLocaleID_--_1_--dtor$0.c)
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$2 @ 0x1805F321B (_ATL--CComVariant--WriteToStream_--_1_--dtor$2.c)
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$0_0 @ 0x1805F32C5 (_ATL--CComVariant--WriteToStream_--_1_--dtor$0_0.c)
 *     _CAccessible::_GetAccName_::_1_::dtor$2 @ 0x1806782A2 (_CAccessible--_GetAccName_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CComVariant::~CComVariant(ATL::CComVariant *this)
{
  ATL::CComVariant::Clear(this);
}
