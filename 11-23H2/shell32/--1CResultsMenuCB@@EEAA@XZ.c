/*
 * XREFs of ??1CResultsMenuCB@@EEAA@XZ @ 0x1804BCB2C
 * Callers:
 *     ??_ECResultsMenuCB@@EEAAPEAXI@Z @ 0x1804BCCA8 (--_ECResultsMenuCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CResultsMenuCB::~CResultsMenuCB(CResultsMenuCB *this)
{
  *(_QWORD *)this = &CResultsMenuCB::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 2);
}
