/*
 * XREFs of ??1CExecuteCommandBase@@MEAA@XZ
 * Callers:
 *     ??1CDiscImageMountVerb@@UEAA@XZ
 *     ??1COpenControlPanel@@EEAA@XZ
 *     ??1CPlayExecute@@UEAA@XZ
 *     ??_ECExecuteOpenSearchDescription@@UEAAPEAXI@Z
 *     ??_GCScfFileExecute@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z
 *     ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     Str_SetPtrW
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
