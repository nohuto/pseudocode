/*
 * XREFs of ??1CNewItemCommand@@UEAA@XZ
 * Callers:
 *     ??_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z
 *     ??_ECOpenWithExplorerCommand@@UEAAPEAXI@Z
 *     ??_ECOpenWithGalleryButton@@UEAAPEAXI@Z
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z
 *     ??_GCCommandButtonSite@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

void __fastcall CNewItemCommand::~CNewItemCommand(CNewItemCommand *this)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
