/*
 * XREFs of ??1CComBSTR@ATL@@QEAA@XZ
 * Callers:
 *     _ATL::CComTypeInfoHolder::LoadNameCache_::_1_::dtor$1
 *     _ATL::CComVariant::ReadFromStream_::_1_::dtor$0
 *     _ATL::CComVariant::WriteToStream_::_1_::dtor$1
 *     _CCDBurn::_AddStreamToJolietImage_::_1_::dtor$1
 *     _CCDBurn::_AddStreamToJolietImage_::_1_::dtor$4
 *     _CCDBurn::_CreateDirInJolietImage_::_1_::dtor$0
 *     _CCDBurn::_CreateDirInJolietImage_::_1_::dtor$3
 *     _CCDBurn::_CreateFilesystemImage_::_1_::dtor$2
 *     _CCDBurn::_CreateFilesystemImage_::_1_::dtor$3
 *     _CControlPanelCategoryModuleInner::_SearchHelp_::_1_::dtor$1
 *     _CFolderItem::get_Type_::_1_::dtor$0
 *     _CLayoutFolder::_EnsureChildren_::_1_::dtor$0
 *     _CLayoutFolder::_EnsureOwnProperties_::_1_::dtor$0
 *     _CLayoutFolder::_EnsureOwnProperties_::_1_::dtor$1
 *     _CLayoutFolder::_EnsureOwnProperties_::_1_::dtor$10
 *     _CLayoutFolder::_EnsureOwnProperties_::_1_::dtor$2
 *     _CLayoutFolder::_EnsureOwnProperties_::_1_::dtor$3
 *     _CLayoutFolder::_EnsureOwnProperties_::_1_::dtor$4
 *     _CLayoutFolder::_EnsureOwnProperties_::_1_::dtor$5
 *     _CLayoutFolder::_EnsureOwnProperties_::_1_::dtor$6
 *     _CLayoutFolder::_EnsureOwnProperties_::_1_::dtor$7
 *     _CLayoutFolder::_EnsureOwnProperties_::_1_::dtor$8
 *     _CLayoutFolder::_EnsureOwnProperties_::_1_::dtor$9
 *     _CLayoutFolder::_ReadLocalOnlyInfo_::_1_::dtor$0
 *     _CLayoutFolder::_ReadLocalOnlyInfo_::_1_::dtor$1
 *     _CLayoutFolder::_ReadLocalOnlyInfo_::_1_::dtor$2
 *     _CLayoutFolder::GetParamNameAt_::_1_::dtor$0
 *     _CLayoutFolder::ParseDisplayName_::_1_::dtor$0
 *     _CLayoutFolder::ParseDisplayName_::_1_::dtor$1
 *     _CLinguisticAlternativeGenerator::_CandiateListToAlternatives_::_1_::dtor$1
 *     _CLinguisticAlternativeGenerator::_GetCandidates_::_1_::dtor$0
 *     _CLinguisticAlternativeGenerator::_GetCandidates_::_1_::dtor$1
 *     _ConvertUriToPath_::_1_::dtor$0
 *     _COpenSearchContextMenu::_ValidateUrls_::_1_::dtor$2
 *     _COpenSearchContextMenu::_ValidateUrls_::_1_::dtor$3
 *     _COpenSearchLocationCreator::_ValidateTemplate_::_1_::dtor$1
 *     _COpenSearchLocationCreator::_ValidateTemplate_::_1_::dtor$3
 *     _CRichPreviewBackgroundThreadData::Navigate_::_1_::dtor$3
 *     _CSharePointView::_CacheItemIDFromSelection_::_1_::dtor$0
 *     _CSharePointView::_HeaderClicked_::_1_::dtor$0
 *     _CSharePointView::_Navigate_::_1_::dtor$0
 *     _CSharePointView::_Navigate_::_1_::dtor$2
 *     _CSharePointView::_RowClicked_::_1_::dtor$0
 *     _CSharePointView::_RowClicked_::_1_::dtor$1
 *     _CSharePointView::_SelectRow_::_1_::dtor$0
 *     _CSharePointView::Invoke_::_1_::dtor$0
 *     _CSharePointView::SetFocusOnRow_::_1_::dtor$7
 *     _CThemesRegTreeItem::GetCheckState_::_1_::dtor$0
 *     _CThemesRegTreeItem::SetCheckState_::_1_::dtor$0
 *     _ValidateThumbnailUrl_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComBSTR::~CComBSTR(BSTR *this)
{
  SysFreeString(*this);
}
