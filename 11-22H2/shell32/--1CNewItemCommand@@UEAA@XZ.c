/*
 * XREFs of ??1CNewItemCommand@@UEAA@XZ @ 0x18005E52C
 * Callers:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x18005E4F0 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 *     ??_ECOpenWithGalleryButton@@UEAAPEAXI@Z @ 0x1803099D0 (--_ECOpenWithGalleryButton@@UEAAPEAXI@Z.c)
 *     ??_ECOpenWithExplorerCommand@@UEAAPEAXI@Z @ 0x180309A10 (--_ECOpenWithExplorerCommand@@UEAAPEAXI@Z.c)
 *     ??_GCCommandButtonSite@@UEAAPEAXI@Z @ 0x180309B10 (--_GCCommandButtonSite@@UEAAPEAXI@Z.c)
 *     ??_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z @ 0x1805F36A0 (--_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CNewItemCommand::~CNewItemCommand(CNewItemCommand *this)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
