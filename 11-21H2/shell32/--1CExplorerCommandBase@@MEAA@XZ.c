/*
 * XREFs of ??1CExplorerCommandBase@@MEAA@XZ @ 0x18004A00C
 * Callers:
 *     ??_GCExplorerCommandBase@@MEAAPEAXI@Z @ 0x18003D870 (--_GCExplorerCommandBase@@MEAAPEAXI@Z.c)
 *     ??_GCNavPaneOptionCommand@@UEAAPEAXI@Z @ 0x180049E30 (--_GCNavPaneOptionCommand@@UEAAPEAXI@Z.c)
 *     _CSelectIconSizeCommand::CSelectIconSizeCommand_::_1_::dtor$0 @ 0x1801527E3 (_CSelectIconSizeCommand--CSelectIconSizeCommand_--_1_--dtor$0.c)
 *     ??_ECRemoveMediaServerCommand@@UEAAPEAXI@Z @ 0x1802B22C0 (--_ECRemoveMediaServerCommand@@UEAAPEAXI@Z.c)
 *     ??_GCDrivesDefragmentCommand@@UEAAPEAXI@Z @ 0x18031D410 (--_GCDrivesDefragmentCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSelectColumnCommandBase@@UEAAPEAXI@Z @ 0x18033E430 (--_ECSelectColumnCommandBase@@UEAAPEAXI@Z.c)
 *     ??_ECSelectGroupByColumnCommand@@UEAAPEAXI@Z @ 0x18033E470 (--_ECSelectGroupByColumnCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z @ 0x18033E4B0 (--_ECSelectIconSizeCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSortOrderCommand@@UEAAPEAXI@Z @ 0x18033E500 (--_ECSortOrderCommand@@UEAAPEAXI@Z.c)
 *     _CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu_::_1_::dtor$4 @ 0x180388059 (_CExplorerCommandOverIContextMenu--CExplorerCommandOverIContextMenu_--_1_--dtor$4.c)
 *     _CExplorerSubCommandOverIContextMenu::CExplorerSubCommandOverIContextMenu_::_1_::dtor$2 @ 0x180388102 (_CExplorerSubCommandOverIContextMenu--CExplorerSubCommandOverIContextMenu_--_1_--dtor$2.c)
 *     ??1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ @ 0x180388198 (--1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ.c)
 *     ??1CExplorerCommandOverIContextMenu@@UEAA@XZ @ 0x1803881EC (--1CExplorerCommandOverIContextMenu@@UEAA@XZ.c)
 *     ??_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x180388330 (--_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??1COpenCmdPromptAsAdmin@@UEAA@XZ @ 0x1803C6C40 (--1COpenCmdPromptAsAdmin@@UEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CExplorerCommandBase::~CExplorerCommandBase(CExplorerCommandBase *this)
{
  *((_QWORD *)this + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
