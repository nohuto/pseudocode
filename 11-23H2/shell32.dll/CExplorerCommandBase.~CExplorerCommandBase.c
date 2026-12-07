/*
 * XREFs of ??1CExplorerCommandBase@@MEAA@XZ
 * Callers:
 *     ??1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ
 *     ??1CExplorerCommandOverIContextMenu@@UEAA@XZ
 *     ??1COpenCmdPromptAsAdmin@@UEAA@XZ
 *     ??_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z
 *     ??_ECRemoveMediaServerCommand@@UEAAPEAXI@Z
 *     ??_ECSelectColumnCommandBase@@UEAAPEAXI@Z
 *     ??_ECSortOrderCommand@@UEAAPEAXI@Z
 *     ??_GCDrivesDefragmentCommand@@UEAAPEAXI@Z
 *     ??_GCExplorerCommandBase@@MEAAPEAXI@Z
 *     ??_GCNavPaneOptionCommand@@UEAAPEAXI@Z
 *     _CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu_::_1_::dtor$4
 *     _CExplorerSubCommandOverIContextMenu::CExplorerSubCommandOverIContextMenu_::_1_::dtor$2
 *     _CSelectIconSizeCommand::CSelectIconSizeCommand_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CExplorerCommandBase::~CExplorerCommandBase(CExplorerCommandBase *this)
{
  *((_QWORD *)this + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
