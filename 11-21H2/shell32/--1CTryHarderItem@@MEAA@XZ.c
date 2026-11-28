/*
 * XREFs of ??1CTryHarderItem@@MEAA@XZ @ 0x180291C20
 * Callers:
 *     ??1CTryHarderItemInternet@@EEAA@XZ @ 0x180291CA4 (--1CTryHarderItemInternet@@EEAA@XZ.c)
 *     ??1CTryHarderItemPinnedLibrary@@EEAA@XZ @ 0x180291CE8 (--1CTryHarderItemPinnedLibrary@@EEAA@XZ.c)
 *     ??_ECTryHarderItem@@MEAAPEAXI@Z @ 0x180291D24 (--_ECTryHarderItem@@MEAAPEAXI@Z.c)
 *     ??_GCTryHarderItemComputer@@UEAAPEAXI@Z @ 0x180291D60 (--_GCTryHarderItemComputer@@UEAAPEAXI@Z.c)
 *     ??_ECTryHarderItemCustom@@UEAAPEAXI@Z @ 0x180291D9C (--_ECTryHarderItemCustom@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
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
