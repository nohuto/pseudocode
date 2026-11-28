/*
 * XREFs of ??1CTryHarderItemPinnedLibrary@@EEAA@XZ @ 0x1802E03F8
 * Callers:
 *     ??_ECTryHarderItemPinnedLibrary@@EEAAPEAXI@Z @ 0x1802E0524 (--_ECTryHarderItemPinnedLibrary@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DC79C (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 */

void __fastcall CTryHarderItemPinnedLibrary::~CTryHarderItemPinnedLibrary(CTryHarderItemPinnedLibrary *this)
{
  *(_QWORD *)this = &CTryHarderItemPinnedLibrary::`vftable'{for `ITryHarderItem'};
  *((_QWORD *)this + 1) = &CTryHarderItemPinnedLibrary::`vftable'{for `CObjectWithSite'};
  SafeRelease<IShellItem>((__int64 *)this + 9);
  CTryHarderItem::~CTryHarderItem(this);
}
