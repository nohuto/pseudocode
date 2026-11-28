/*
 * XREFs of ??1CNewItemCommand@@UEAA@XZ @ 0x18005FECC
 * Callers:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x18005FE90 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 *     ??_ECOpenWithGalleryButton@@UEAAPEAXI@Z @ 0x1803091E0 (--_ECOpenWithGalleryButton@@UEAAPEAXI@Z.c)
 *     ??_ECOpenWithExplorerCommand@@UEAAPEAXI@Z @ 0x180309220 (--_ECOpenWithExplorerCommand@@UEAAPEAXI@Z.c)
 *     ??_GCCommandButtonSite@@UEAAPEAXI@Z @ 0x180309320 (--_GCCommandButtonSite@@UEAAPEAXI@Z.c)
 *     ??_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z @ 0x1805F2CA0 (--_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CNewItemCommand::~CNewItemCommand(CNewItemCommand *this)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
