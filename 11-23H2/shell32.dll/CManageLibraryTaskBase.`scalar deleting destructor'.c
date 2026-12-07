/*
 * XREFs of ??_GCManageLibraryTaskBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CManageLibraryTaskBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CManageLibraryTaskBase *__fastcall CManageLibraryTaskBase::`scalar deleting destructor'(
        CManageLibraryTaskBase *this,
        char a2)
{
  CManageLibraryTaskBase::~CManageLibraryTaskBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
