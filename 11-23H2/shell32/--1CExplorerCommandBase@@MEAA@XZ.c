/*
 * XREFs of ??1CExplorerCommandBase@@MEAA@XZ @ 0x18005EA8C
 * Callers:
 *     ??_GCExplorerCommandBase@@MEAAPEAXI@Z @ 0x18005E9D0 (--_GCExplorerCommandBase@@MEAAPEAXI@Z.c)
 *     ??_ECSortOrderCommand@@UEAAPEAXI@Z @ 0x18005EA10 (--_ECSortOrderCommand@@UEAAPEAXI@Z.c)
 *     ??_GCNavPaneOptionCommand@@UEAAPEAXI@Z @ 0x18005EA50 (--_GCNavPaneOptionCommand@@UEAAPEAXI@Z.c)
 *     _CSelectIconSizeCommand::CSelectIconSizeCommand_::_1_::dtor$0 @ 0x180186843 (_CSelectIconSizeCommand--CSelectIconSizeCommand_--_1_--dtor$0.c)
 *     ??_ECRemoveMediaServerCommand@@UEAAPEAXI@Z @ 0x180309360 (--_ECRemoveMediaServerCommand@@UEAAPEAXI@Z.c)
 *     ??_GCDrivesDefragmentCommand@@UEAAPEAXI@Z @ 0x180393980 (--_GCDrivesDefragmentCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSelectColumnCommandBase@@UEAAPEAXI@Z @ 0x1803C02C0 (--_ECSelectColumnCommandBase@@UEAAPEAXI@Z.c)
 *     _CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu_::_1_::dtor$4 @ 0x1804094DD (_CExplorerCommandOverIContextMenu--CExplorerCommandOverIContextMenu_--_1_--dtor$4.c)
 *     _CExplorerSubCommandOverIContextMenu::CExplorerSubCommandOverIContextMenu_::_1_::dtor$2 @ 0x180409586 (_CExplorerSubCommandOverIContextMenu--CExplorerSubCommandOverIContextMenu_--_1_--dtor$2.c)
 *     ??1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ @ 0x18040961C (--1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ.c)
 *     ??1CExplorerCommandOverIContextMenu@@UEAA@XZ @ 0x180409670 (--1CExplorerCommandOverIContextMenu@@UEAA@XZ.c)
 *     ??_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x1804097B0 (--_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 *     ??1COpenCmdPromptAsAdmin@@UEAA@XZ @ 0x180446F40 (--1COpenCmdPromptAsAdmin@@UEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CExplorerCommandBase::~CExplorerCommandBase(CExplorerCommandBase *this)
{
  *((_QWORD *)this + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
