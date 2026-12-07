/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ
 * Callers:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z
 *     _ATL::AtlIPersistStreamInit_GetSizeMax2_::_1_::dtor$1
 *     _ATL::AtlIPersistStreamInit_Load2_::_1_::dtor$1
 *     _ATL::AtlIPersistStreamInit_Save2_::_1_::dtor$1
 *     _ATL::CComControlBase::GetAmbientLocaleID_::_1_::dtor$0
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$0_0
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$2
 *     _ATL::IOleObjectImpl_CShellFolderViewOC_::DoVerbPrimary_::_1_::dtor$0
 *     _CAccessible::_GetAccName_::_1_::dtor$2
 *     _CControlPanelEnum::_CanEnumerateApplet_::_1_::dtor$0
 *     _CControlPanelEnum::_NextCachedCpl_::_1_::dtor$0
 *     _CControlPanelEnum::_NextCachedWowCpl_::_1_::dtor$0
 *     _CControlPanelFolder::GetDetailsEx_::_1_::dtor$0
 *     _CLinguisticAlternativeGenerator::_ContainsConvertedText_::_1_::dtor$4
 *     _CSharePointView::_Navigate_::_1_::dtor$1
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$2
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$3
 * Callees:
 *     ?Clear@CComVariant@ATL@@QEAAJXZ
 */

// attributes: thunk
void __fastcall ATL::CComVariant::~CComVariant(VARIANTARG *this)
{
  ATL::CComVariant::Clear(this);
}
