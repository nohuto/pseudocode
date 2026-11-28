/*
 * XREFs of ??1CResultsMenuCB@@EEAA@XZ @ 0x180436528
 * Callers:
 *     ??_ECResultsMenuCB@@EEAAPEAXI@Z @ 0x180436698 (--_ECResultsMenuCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CResultsMenuCB::~CResultsMenuCB(CResultsMenuCB *this)
{
  *(_QWORD *)this = &CResultsMenuCB::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 2);
}
