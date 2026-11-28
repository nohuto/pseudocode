/*
 * XREFs of ??1CDefViewPersistHistory@@UEAA@XZ @ 0x180067670
 * Callers:
 *     ??_ECDefViewPersistHistory@@UEAAPEAXI@Z @ 0x180067634 (--_ECDefViewPersistHistory@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefViewPersistHistory::~CDefViewPersistHistory(CDefViewPersistHistory *this)
{
  *(_QWORD *)this = &CDefViewPersistHistory::`vftable'{for `IPersistHistory'};
  *((_QWORD *)this + 3) = &CDefViewPersistHistory::`vftable'{for `IOleObject'};
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 16);
}
