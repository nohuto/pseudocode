/*
 * XREFs of ??_GCFileAssocList@@UEAAPEAXI@Z @ 0x1802F6760
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFileAssocList@@UEAA@XZ @ 0x1802F6518 (--1CFileAssocList@@UEAA@XZ.c)
 */

CFileAssocList *__fastcall CFileAssocList::`scalar deleting destructor'(CFileAssocList *this, char a2)
{
  CFileAssocList::~CFileAssocList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
