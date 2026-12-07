/*
 * XREFs of ??1CManageLibraryTaskBase@@MEAA@XZ
 * Callers:
 *     ??1CSaveLocationsTask@@MEAA@XZ
 *     ??_GCCheckLocationIndexedTask@@UEAAPEAXI@Z
 *     ??_GCManageLibraryTaskBase@@MEAAPEAXI@Z
 * Callees:
 *     ?Release@CEventResult@@QEAAKXZ
 */

void __fastcall CManageLibraryTaskBase::~CManageLibraryTaskBase(CManageLibraryTaskBase *this)
{
  CEventResult *v2; // rcx

  *(_QWORD *)this = &CManageLibraryTaskBase::`vftable';
  v2 = (CEventResult *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    CEventResult::Release(v2);
  }
  CoTaskMemFree(*((LPVOID *)this + 4));
}
