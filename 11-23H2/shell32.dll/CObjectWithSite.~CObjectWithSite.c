/*
 * XREFs of ??1CObjectWithSite@@UEAA@XZ
 * Callers:
 *     ??1CContextMenuOnContextMenuArray@@MEAA@XZ
 *     ??1CExecuteRunAppFilter@@EEAA@XZ
 *     ??1CFrameTaskManager@@EEAA@XZ
 *     _CAppSuggestedLocationsFolderEnum::CAppSuggestedLocationsFolderEnum_::_1_::dtor$0
 *     _CBackPropSheetPage::CBackPropSheetPage_::_1_::dtor$0
 *     _CCopyMoveToItem_CreateInstance_::_1_::dtor$1
 *     _CDefFolderMenu::CDefFolderMenu_::_1_::dtor$0
 *     _CDefView::CDefView_::_1_::dtor$0
 *     _CFolderItemVerbs::CFolderItemVerbs_::_1_::dtor$1
 *     _CFolderMenu::CFolderMenu_::_1_::dtor$0
 *     _CFolderOptionsPsx::CFolderOptionsPsx_::_1_::dtor$0
 *     _CFSDropTarget::CFSDropTarget_::_1_::dtor$0
 *     _COpenWithExplorerCommandEnumerator::COpenWithExplorerCommandEnumerator_::_1_::dtor$0
 *     _COperationStatusTile::COperationStatusTile_::_1_::dtor$0
 *     _CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown____::_1_::dtor$2
 *     _CShellMenuCallbackWrapper::CShellMenuCallbackWrapper_::_1_::dtor$0
 *     _CSimpleUICommand::CSimpleUICommand_::_1_::dtor$0
 *     _CUICommand::CUICommand_::_1_::dtor$1
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

void __fastcall CObjectWithSite::~CObjectWithSite(CObjectWithSite *this)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
