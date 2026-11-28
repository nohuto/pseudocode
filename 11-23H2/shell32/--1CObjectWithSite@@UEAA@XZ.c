/*
 * XREFs of ??1CObjectWithSite@@UEAA@XZ @ 0x180035F60
 * Callers:
 *     ??1CFrameTaskManager@@EEAA@XZ @ 0x180035E2C (--1CFrameTaskManager@@EEAA@XZ.c)
 *     _CDefFolderMenu::CDefFolderMenu_::_1_::dtor$0 @ 0x180185B42 (_CDefFolderMenu--CDefFolderMenu_--_1_--dtor$0.c)
 *     _CDefView::CDefView_::_1_::dtor$0 @ 0x180187140 (_CDefView--CDefView_--_1_--dtor$0.c)
 *     _CFSDropTarget::CFSDropTarget_::_1_::dtor$0 @ 0x1801890F4 (_CFSDropTarget--CFSDropTarget_--_1_--dtor$0.c)
 *     _CSimpleUICommand::CSimpleUICommand_::_1_::dtor$0 @ 0x1802EAB2A (_CSimpleUICommand--CSimpleUICommand_--_1_--dtor$0.c)
 *     _CUICommand::CUICommand_::_1_::dtor$1 @ 0x1802EAC0C (_CUICommand--CUICommand_--_1_--dtor$1.c)
 *     _CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown____::_1_::dtor$2 @ 0x1802FB522 (_CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown____--_1_--dtor$2.c)
 *     _COpenWithExplorerCommandEnumerator::COpenWithExplorerCommandEnumerator_::_1_::dtor$0 @ 0x1802FBDBE (_COpenWithExplorerCommandEnumerator--COpenWithExplorerCommandEnumerator_--_1_--dtor$0.c)
 *     _COperationStatusTile::COperationStatusTile_::_1_::dtor$0 @ 0x1803F3AB6 (_COperationStatusTile--COperationStatusTile_--_1_--dtor$0.c)
 *     _CAppSuggestedLocationsFolderEnum::CAppSuggestedLocationsFolderEnum_::_1_::dtor$0 @ 0x1804A7EF9 (_CAppSuggestedLocationsFolderEnum--CAppSuggestedLocationsFolderEnum_--_1_--dtor$0.c)
 *     _CFolderMenu::CFolderMenu_::_1_::dtor$0 @ 0x1804C0A8C (_CFolderMenu--CFolderMenu_--_1_--dtor$0.c)
 *     _CCopyMoveToItem_CreateInstance_::_1_::dtor$1 @ 0x1805DEDC9 (_CCopyMoveToItem_CreateInstance_--_1_--dtor$1.c)
 *     _CFolderOptionsPsx::CFolderOptionsPsx_::_1_::dtor$0 @ 0x1805EB7B3 (_CFolderOptionsPsx--CFolderOptionsPsx_--_1_--dtor$0.c)
 *     _CBackPropSheetPage::CBackPropSheetPage_::_1_::dtor$0 @ 0x180617C7D (_CBackPropSheetPage--CBackPropSheetPage_--_1_--dtor$0.c)
 *     ??1CContextMenuOnContextMenuArray@@MEAA@XZ @ 0x18064417C (--1CContextMenuOnContextMenuArray@@MEAA@XZ.c)
 *     _CFolderItemVerbs::CFolderItemVerbs_::_1_::dtor$1 @ 0x18065BDB2 (_CFolderItemVerbs--CFolderItemVerbs_--_1_--dtor$1.c)
 *     _CShellMenuCallbackWrapper::CShellMenuCallbackWrapper_::_1_::dtor$0 @ 0x18066A354 (_CShellMenuCallbackWrapper--CShellMenuCallbackWrapper_--_1_--dtor$0.c)
 *     ??1CExecuteRunAppFilter@@EEAA@XZ @ 0x180694B54 (--1CExecuteRunAppFilter@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CObjectWithSite::~CObjectWithSite(CObjectWithSite *this)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
