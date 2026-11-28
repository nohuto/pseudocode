/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x180255810
 * Callers:
 *     _CControlPanelEnum::_NextCachedCpl_::_1_::dtor$0 @ 0x1801533B6 (_CControlPanelEnum--_NextCachedCpl_--_1_--dtor$0.c)
 *     _CControlPanelEnum::_NextCachedWowCpl_::_1_::dtor$0 @ 0x180153405 (_CControlPanelEnum--_NextCachedWowCpl_--_1_--dtor$0.c)
 *     _CControlPanelFolder::GetDetailsEx_::_1_::dtor$0 @ 0x180429C6A (_CControlPanelFolder--GetDetailsEx_--_1_--dtor$0.c)
 *     _CControlPanelEnum::_CanEnumerateApplet_::_1_::dtor$0 @ 0x18042B321 (_CControlPanelEnum--_CanEnumerateApplet_--_1_--dtor$0.c)
 *     _CLinguisticAlternativeGenerator::_ContainsConvertedText_::_1_::dtor$4 @ 0x18046E7FE (_CLinguisticAlternativeGenerator--_ContainsConvertedText_--_1_--dtor$4.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$2 @ 0x1804D44FE (_CSharePointView--SetFocusOnRow_--_1_--dtor$2.c)
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$3 @ 0x1804D450A (_CSharePointView--SetFocusOnRow_--_1_--dtor$3.c)
 *     _CSharePointView::_Navigate_::_1_::dtor$1 @ 0x1804D558C (_CSharePointView--_Navigate_--_1_--dtor$1.c)
 *     _ATL::AtlIPersistStreamInit_GetSizeMax2_::_1_::dtor$1 @ 0x18054C281 (_ATL--AtlIPersistStreamInit_GetSizeMax2_--_1_--dtor$1.c)
 *     _ATL::AtlIPersistStreamInit_Load2_::_1_::dtor$1 @ 0x18054C66B (_ATL--AtlIPersistStreamInit_Load2_--_1_--dtor$1.c)
 *     _ATL::AtlIPersistStreamInit_Save2_::_1_::dtor$1 @ 0x18054C94A (_ATL--AtlIPersistStreamInit_Save2_--_1_--dtor$1.c)
 *     _ATL::IOleObjectImpl_CShellFolderViewOC_::DoVerbPrimary_::_1_::dtor$0 @ 0x18054D875 (_ATL--IOleObjectImpl_CShellFolderViewOC_--DoVerbPrimary_--_1_--dtor$0.c)
 *     _ATL::CComControlBase::GetAmbientLocaleID_::_1_::dtor$0 @ 0x18054E202 (_ATL--CComControlBase--GetAmbientLocaleID_--_1_--dtor$0.c)
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$2 @ 0x180551F6B (_ATL--CComVariant--WriteToStream_--_1_--dtor$2.c)
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$0_0 @ 0x180552015 (_ATL--CComVariant--WriteToStream_--_1_--dtor$0_0.c)
 *     _CAccessible::_GetAccName_::_1_::dtor$2 @ 0x1805CA6D2 (_CAccessible--_GetAccName_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CComVariant::~CComVariant(ATL::CComVariant *this)
{
  ATL::CComVariant::Clear(this);
}
