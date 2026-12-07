/*
 * XREFs of ??_ECManageLibraryLocationBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CManageLibraryLocationBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CManageLibraryLocationBase *__fastcall CManageLibraryLocationBase::`vector deleting destructor'(
        CManageLibraryLocationBase *this,
        char a2)
{
  CManageLibraryLocationBase::~CManageLibraryLocationBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
