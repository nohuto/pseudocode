/*
 * XREFs of ??1CObjectWithSite@@UEAA@XZ @ 0x18001CE50
 * Callers:
 *     ??1CFrameTaskManager@@EEAA@XZ @ 0x18001CDD4 (--1CFrameTaskManager@@EEAA@XZ.c)
 *     _CDefFolderMenu::CDefFolderMenu_::_1_::dtor$0 @ 0x180152183 (_CDefFolderMenu--CDefFolderMenu_--_1_--dtor$0.c)
 *     _CDefView::CDefView_::_1_::dtor$0 @ 0x180152A97 (_CDefView--CDefView_--_1_--dtor$0.c)
 *     _CFSDropTarget::CFSDropTarget_::_1_::dtor$0 @ 0x18015326F (_CFSDropTarget--CFSDropTarget_--_1_--dtor$0.c)
 *     _CSimpleUICommand::CSimpleUICommand_::_1_::dtor$0 @ 0x18029B13A (_CSimpleUICommand--CSimpleUICommand_--_1_--dtor$0.c)
 *     _CUICommand::CUICommand_::_1_::dtor$1 @ 0x18029B211 (_CUICommand--CUICommand_--_1_--dtor$1.c)
 *     _CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown____::_1_::dtor$2 @ 0x1802A63D6 (_CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown____--_1_--dtor$2.c)
 *     _COpenWithExplorerCommandEnumerator::COpenWithExplorerCommandEnumerator_::_1_::dtor$0 @ 0x1802A685E (_COpenWithExplorerCommandEnumerator--COpenWithExplorerCommandEnumerator_--_1_--dtor$0.c)
 *     _COperationStatusTile::COperationStatusTile_::_1_::dtor$0 @ 0x18036D1FE (_COperationStatusTile--COperationStatusTile_--_1_--dtor$0.c)
 *     _CAppSuggestedLocationsFolderEnum::CAppSuggestedLocationsFolderEnum_::_1_::dtor$0 @ 0x18042318D (_CAppSuggestedLocationsFolderEnum--CAppSuggestedLocationsFolderEnum_--_1_--dtor$0.c)
 *     _CFolderMenu::CFolderMenu_::_1_::dtor$0 @ 0x18043A5F8 (_CFolderMenu--CFolderMenu_--_1_--dtor$0.c)
 *     _CCopyMoveToItem_CreateInstance_::_1_::dtor$1 @ 0x180542611 (_CCopyMoveToItem_CreateInstance_--_1_--dtor$1.c)
 *     _CBackPropSheetPage::CBackPropSheetPage_::_1_::dtor$0 @ 0x180567BC1 (_CBackPropSheetPage--CBackPropSheetPage_--_1_--dtor$0.c)
 *     ??1CContextMenuOnContextMenuArray@@MEAA@XZ @ 0x180597EA0 (--1CContextMenuOnContextMenuArray@@MEAA@XZ.c)
 *     _CFolderItemVerbs::CFolderItemVerbs_::_1_::dtor$1 @ 0x1805AEE12 (_CFolderItemVerbs--CFolderItemVerbs_--_1_--dtor$1.c)
 *     _CShellMenuCallbackWrapper::CShellMenuCallbackWrapper_::_1_::dtor$0 @ 0x1805BCED4 (_CShellMenuCallbackWrapper--CShellMenuCallbackWrapper_--_1_--dtor$0.c)
 *     ??1CExecuteRunAppFilter@@EEAA@XZ @ 0x1805E7BE4 (--1CExecuteRunAppFilter@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CObjectWithSite::~CObjectWithSite(CObjectWithSite *this)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
