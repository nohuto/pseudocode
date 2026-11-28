/*
 * XREFs of ??1CExecuteCommandBase@@MEAA@XZ @ 0x180105F10
 * Callers:
 *     ??1COpenControlPanel@@EEAA@XZ @ 0x180105E7C (--1COpenControlPanel@@EEAA@XZ.c)
 *     ??_GCScfFileExecute@@UEAAPEAXI@Z @ 0x1801F14E0 (--_GCScfFileExecute@@UEAAPEAXI@Z.c)
 *     ??1CPlayExecute@@UEAA@XZ @ 0x1802A6BFC (--1CPlayExecute@@UEAA@XZ.c)
 *     ??_ECExecuteOpenSearchDescription@@UEAAPEAXI@Z @ 0x1802B2080 (--_ECExecuteOpenSearchDescription@@UEAAPEAXI@Z.c)
 *     ??1CDiscImageMountVerb@@UEAA@XZ @ 0x18040900C (--1CDiscImageMountVerb@@UEAA@XZ.c)
 * Callees:
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180061D14 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z @ 0x1800E2F58 (--$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z.c)
 *     ??$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z @ 0x1800EE0C8 (--$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CExecuteCommandBase::~CExecuteCommandBase(CExecuteCommandBase *this)
{
  *(_QWORD *)this = &CExecuteCommandBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 3) = &CExecuteCommandBase::`vftable'{for `IObjectWithAssociationElement'};
  *((_QWORD *)this + 4) = &CExecuteCommandBase::`vftable'{for `IObjectWithSelection'};
  Str_SetPtrW((LPWSTR *)this + 9, 0LL);
  Str_SetPtrW((LPWSTR *)this + 10, 0LL);
  SafeRelease<IShellItemArray>((__int64 *)this + 13);
  SafeRelease<IAssociationElement>((__int64 *)this + 11);
  SafeRelease<IQuerySource>((__int64 *)this + 12);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
