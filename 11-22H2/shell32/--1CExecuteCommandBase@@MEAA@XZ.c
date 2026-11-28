/*
 * XREFs of ??1CExecuteCommandBase@@MEAA@XZ @ 0x180252710
 * Callers:
 *     ??_GCScfFileExecute@@UEAAPEAXI@Z @ 0x1802527B0 (--_GCScfFileExecute@@UEAAPEAXI@Z.c)
 *     ??1CPlayExecute@@UEAA@XZ @ 0x1802FC970 (--1CPlayExecute@@UEAA@XZ.c)
 *     ??_ECExecuteOpenSearchDescription@@UEAAPEAXI@Z @ 0x180309950 (--_ECExecuteOpenSearchDescription@@UEAAPEAXI@Z.c)
 *     ??1COpenControlPanel@@EEAA@XZ @ 0x1803B0E70 (--1COpenControlPanel@@EEAA@XZ.c)
 *     ??1CDiscImageMountVerb@@UEAA@XZ @ 0x18048DCDC (--1CDiscImageMountVerb@@UEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z @ 0x18002BDDC (--$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z.c)
 *     ??$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z @ 0x18004AE30 (--$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800B8088 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     Str_SetPtrW @ 0x1800C99D0 (Str_SetPtrW.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CExecuteCommandBase::~CExecuteCommandBase(CExecuteCommandBase *this)
{
  *(_QWORD *)this = &CHelpExecute::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 3) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
  *((_QWORD *)this + 4) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
  Str_SetPtrW((LPWSTR *)this + 9, 0LL);
  Str_SetPtrW((LPWSTR *)this + 10, 0LL);
  SafeRelease<IShellItemArray>((__int64 *)this + 13);
  SafeRelease<IAssociationElement>((__int64 *)this + 11);
  SafeRelease<IQuerySource>((__int64 *)this + 12);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
