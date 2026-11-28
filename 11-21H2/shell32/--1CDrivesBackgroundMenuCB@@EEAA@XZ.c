/*
 * XREFs of ??1CDrivesBackgroundMenuCB@@EEAA@XZ @ 0x18031D250
 * Callers:
 *     ??_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z @ 0x18031D3C8 (--_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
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
