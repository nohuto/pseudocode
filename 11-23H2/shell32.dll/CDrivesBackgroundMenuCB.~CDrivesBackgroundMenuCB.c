/*
 * XREFs of ??1CDrivesBackgroundMenuCB@@EEAA@XZ
 * Callers:
 *     ??_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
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
