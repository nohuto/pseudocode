/*
 * XREFs of ??1CResultsMenuCB@@EEAA@XZ
 * Callers:
 *     ??_ECResultsMenuCB@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

void __fastcall CResultsMenuCB::~CResultsMenuCB(CResultsMenuCB *this)
{
  *(_QWORD *)this = &CResultsMenuCB::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 2);
}
