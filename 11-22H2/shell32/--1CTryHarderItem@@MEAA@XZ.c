/*
 * XREFs of ??1CTryHarderItem@@MEAA@XZ @ 0x1802E0330
 * Callers:
 *     ??1CTryHarderItemInternet@@EEAA@XZ @ 0x1802E03B4 (--1CTryHarderItemInternet@@EEAA@XZ.c)
 *     ??1CTryHarderItemPinnedLibrary@@EEAA@XZ @ 0x1802E03F8 (--1CTryHarderItemPinnedLibrary@@EEAA@XZ.c)
 *     ??_ECTryHarderItem@@MEAAPEAXI@Z @ 0x1802E0434 (--_ECTryHarderItem@@MEAAPEAXI@Z.c)
 *     ??_GCTryHarderItemComputer@@UEAAPEAXI@Z @ 0x1802E0470 (--_GCTryHarderItemComputer@@UEAAPEAXI@Z.c)
 *     ??_ECTryHarderItemCustom@@UEAAPEAXI@Z @ 0x1802E04AC (--_ECTryHarderItemCustom@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTryHarderItem::~CTryHarderItem(CTryHarderItem *this)
{
  *(_QWORD *)this = &CTryHarderItem::`vftable'{for `ITryHarderItem'};
  *((_QWORD *)this + 1) = &CTryHarderItem::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  CoTaskMemFree(*((LPVOID *)this + 7));
  CoTaskMemFree(*((LPVOID *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 4));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 2);
}
