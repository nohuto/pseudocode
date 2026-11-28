/*
 * XREFs of ??1CManageLibraryTaskBase@@MEAA@XZ @ 0x180632268
 * Callers:
 *     ??1CSaveLocationsTask@@MEAA@XZ @ 0x1806322A8 (--1CSaveLocationsTask@@MEAA@XZ.c)
 *     ??_GCCheckLocationIndexedTask@@UEAAPEAXI@Z @ 0x1806322E0 (--_GCCheckLocationIndexedTask@@UEAAPEAXI@Z.c)
 *     ??_GCManageLibraryTaskBase@@MEAAPEAXI@Z @ 0x180632320 (--_GCManageLibraryTaskBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CEventResult@@QEAAKXZ @ 0x18006BE0C (-Release@CEventResult@@QEAAKXZ.c)
 */

void __fastcall CManageLibraryTaskBase::~CManageLibraryTaskBase(CManageLibraryTaskBase *this)
{
  CEventResult *v2; // rcx

  *(_QWORD *)this = &CManageLibraryTaskBase::`vftable';
  v2 = (CEventResult *)*((_QWORD *)this + 3);
  if ( v2 )
    CEventResult::Release(v2);
  CoTaskMemFree(*((LPVOID *)this + 4));
}
