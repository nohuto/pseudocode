/*
 * XREFs of ??_ECShellFolderSet@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShellFolderSet@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CShellFolderSet *__fastcall CShellFolderSet::`vector deleting destructor'(CShellFolderSet *this, char a2)
{
  CShellFolderSet::~CShellFolderSet(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
