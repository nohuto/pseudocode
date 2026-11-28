/*
 * XREFs of ??1CDrivesBackgroundMenuCB@@EEAA@XZ @ 0x1803937BC
 * Callers:
 *     ??_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z @ 0x180393938 (--_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDrivesBackgroundMenuCB::~CDrivesBackgroundMenuCB(CDrivesBackgroundMenuCB *this)
{
  *(_QWORD *)this = &CDrivesBackgroundMenuCB::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 1) = &CDrivesBackgroundMenuCB::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 4));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 2);
}
