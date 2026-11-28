/*
 * XREFs of ??_GCCheckLocationIndexedTask@@UEAAPEAXI@Z @ 0x1805840E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CManageLibraryTaskBase@@MEAA@XZ @ 0x180584068 (--1CManageLibraryTaskBase@@MEAA@XZ.c)
 */

CCheckLocationIndexedTask *__fastcall CCheckLocationIndexedTask::`scalar deleting destructor'(
        CCheckLocationIndexedTask *this,
        char a2)
{
  CManageLibraryTaskBase::~CManageLibraryTaskBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
