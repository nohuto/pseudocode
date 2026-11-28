/*
 * XREFs of ??1CNewItemCommand@@UEAA@XZ @ 0x1802A6AFC
 * Callers:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x1802B20C0 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 *     ??_ECOpenWithGalleryButton@@UEAAPEAXI@Z @ 0x1802B2140 (--_ECOpenWithGalleryButton@@UEAAPEAXI@Z.c)
 *     ??_ECOpenWithExplorerCommand@@UEAAPEAXI@Z @ 0x1802B2180 (--_ECOpenWithExplorerCommand@@UEAAPEAXI@Z.c)
 *     ??_GCCommandButtonSite@@UEAAPEAXI@Z @ 0x1802B2280 (--_GCCommandButtonSite@@UEAAPEAXI@Z.c)
 *     ??_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z @ 0x1805523F0 (--_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CNewItemCommand::~CNewItemCommand(CNewItemCommand *this)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
