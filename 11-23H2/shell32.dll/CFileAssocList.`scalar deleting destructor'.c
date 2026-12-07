/*
 * XREFs of ??_GCFileAssocList@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileAssocList@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CFileAssocList *__fastcall CFileAssocList::`scalar deleting destructor'(CFileAssocList *this, char a2)
{
  CFileAssocList::~CFileAssocList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
