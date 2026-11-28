/*
 * XREFs of ??1CExplorerCommandBase@@MEAA@XZ @ 0x1800102B0
 * Callers:
 *     ??_GCNavPaneOptionCommand@@UEAAPEAXI@Z @ 0x18000E330 (--_GCNavPaneOptionCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSortOrderCommand@@UEAAPEAXI@Z @ 0x180069410 (--_ECSortOrderCommand@@UEAAPEAXI@Z.c)
 *     ??_GCExplorerCommandBase@@MEAAPEAXI@Z @ 0x18006C890 (--_GCExplorerCommandBase@@MEAAPEAXI@Z.c)
 *     _CSelectIconSizeCommand::CSelectIconSizeCommand_::_1_::dtor$0 @ 0x18018646E (_CSelectIconSizeCommand--CSelectIconSizeCommand_--_1_--dtor$0.c)
 *     ??_ECRemoveMediaServerCommand@@UEAAPEAXI@Z @ 0x180309B50 (--_ECRemoveMediaServerCommand@@UEAAPEAXI@Z.c)
 *     ??_GCDrivesDefragmentCommand@@UEAAPEAXI@Z @ 0x1803941A0 (--_GCDrivesDefragmentCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSelectColumnCommandBase@@UEAAPEAXI@Z @ 0x1803C0AE0 (--_ECSelectColumnCommandBase@@UEAAPEAXI@Z.c)
 *     _CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu_::_1_::dtor$4 @ 0x180409CFD (_CExplorerCommandOverIContextMenu--CExplorerCommandOverIContextMenu_--_1_--dtor$4.c)
 *     _CExplorerSubCommandOverIContextMenu::CExplorerSubCommandOverIContextMenu_::_1_::dtor$2 @ 0x180409DA6 (_CExplorerSubCommandOverIContextMenu--CExplorerSubCommandOverIContextMenu_--_1_--dtor$2.c)
 *     ??1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ @ 0x180409E3C (--1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ.c)
 *     ??1CExplorerCommandOverIContextMenu@@UEAA@XZ @ 0x180409E90 (--1CExplorerCommandOverIContextMenu@@UEAA@XZ.c)
 *     ??_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x180409FD0 (--_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??1COpenCmdPromptAsAdmin@@UEAA@XZ @ 0x180447760 (--1COpenCmdPromptAsAdmin@@UEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CExplorerCommandBase::~CExplorerCommandBase(CExplorerCommandBase *this)
{
  *((_QWORD *)this + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
