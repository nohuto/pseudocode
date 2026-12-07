/*
 * XREFs of ??1COpenFileLocationMenu@@EEAA@XZ
 * Callers:
 *     ??_GCOpenFileLocationMenu@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

void __fastcall COpenFileLocationMenu::~COpenFileLocationMenu(COpenFileLocationMenu *this)
{
  *(_QWORD *)this = &COpenFileLocationMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COpenFileLocationMenu::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 3) = &COpenFileLocationMenu::`vftable'{for `IShellExtInit'};
  SafeRelease<IShellItem>((__int64 *)this + 5);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
