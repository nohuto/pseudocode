/*
 * XREFs of ??_GCCheckLocationIndexedTask@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CManageLibraryTaskBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCheckLocationIndexedTask *__fastcall CCheckLocationIndexedTask::`scalar deleting destructor'(
        CCheckLocationIndexedTask *this,
        char a2)
{
  CManageLibraryTaskBase::~CManageLibraryTaskBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
