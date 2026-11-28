/*
 * XREFs of ??1CObjectWithSite@@UEAA@XZ @ 0x18006DB38
 * Callers:
 *     ??1CFrameTaskManager@@EEAA@XZ @ 0x18003A618 (--1CFrameTaskManager@@EEAA@XZ.c)
 *     _CDefView::CDefView_::_1_::dtor$0 @ 0x180185FBC (_CDefView--CDefView_--_1_--dtor$0.c)
 *     _CDefFolderMenu::CDefFolderMenu_::_1_::dtor$0 @ 0x1801864E2 (_CDefFolderMenu--CDefFolderMenu_--_1_--dtor$0.c)
 *     _CFSDropTarget::CFSDropTarget_::_1_::dtor$0 @ 0x180188B9A (_CFSDropTarget--CFSDropTarget_--_1_--dtor$0.c)
 *     _CSimpleUICommand::CSimpleUICommand_::_1_::dtor$0 @ 0x1802EB31A (_CSimpleUICommand--CSimpleUICommand_--_1_--dtor$0.c)
 *     _CUICommand::CUICommand_::_1_::dtor$1 @ 0x1802EB3FC (_CUICommand--CUICommand_--_1_--dtor$1.c)
 *     _CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown____::_1_::dtor$2 @ 0x1802FBD12 (_CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown____--_1_--dtor$2.c)
 *     _COpenWithExplorerCommandEnumerator::COpenWithExplorerCommandEnumerator_::_1_::dtor$0 @ 0x1802FC5AE (_COpenWithExplorerCommandEnumerator--COpenWithExplorerCommandEnumerator_--_1_--dtor$0.c)
 *     _COperationStatusTile::COperationStatusTile_::_1_::dtor$0 @ 0x1803F42D6 (_COperationStatusTile--COperationStatusTile_--_1_--dtor$0.c)
 *     _CAppSuggestedLocationsFolderEnum::CAppSuggestedLocationsFolderEnum_::_1_::dtor$0 @ 0x1804A87E9 (_CAppSuggestedLocationsFolderEnum--CAppSuggestedLocationsFolderEnum_--_1_--dtor$0.c)
 *     _CFolderMenu::CFolderMenu_::_1_::dtor$0 @ 0x1804C111C (_CFolderMenu--CFolderMenu_--_1_--dtor$0.c)
 *     _CCopyMoveToItem_CreateInstance_::_1_::dtor$1 @ 0x1805DF6D9 (_CCopyMoveToItem_CreateInstance_--_1_--dtor$1.c)
 *     _CFolderOptionsPsx::CFolderOptionsPsx_::_1_::dtor$0 @ 0x1805EC1B3 (_CFolderOptionsPsx--CFolderOptionsPsx_--_1_--dtor$0.c)
 *     _CBackPropSheetPage::CBackPropSheetPage_::_1_::dtor$0 @ 0x1806186CD (_CBackPropSheetPage--CBackPropSheetPage_--_1_--dtor$0.c)
 *     ??1CContextMenuOnContextMenuArray@@MEAA@XZ @ 0x180644BC0 (--1CContextMenuOnContextMenuArray@@MEAA@XZ.c)
 *     _CFolderItemVerbs::CFolderItemVerbs_::_1_::dtor$1 @ 0x18065C7F2 (_CFolderItemVerbs--CFolderItemVerbs_--_1_--dtor$1.c)
 *     _CShellMenuCallbackWrapper::CShellMenuCallbackWrapper_::_1_::dtor$0 @ 0x18066AD94 (_CShellMenuCallbackWrapper--CShellMenuCallbackWrapper_--_1_--dtor$0.c)
 *     ??1CExecuteRunAppFilter@@EEAA@XZ @ 0x180695594 (--1CExecuteRunAppFilter@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CObjectWithSite::~CObjectWithSite(CObjectWithSite *this)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
