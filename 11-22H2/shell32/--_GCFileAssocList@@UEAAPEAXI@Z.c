/*
 * XREFs of ??_GCFileAssocList@@UEAAPEAXI@Z @ 0x180349FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CFileAssocList@@UEAA@XZ @ 0x180349D88 (--1CFileAssocList@@UEAA@XZ.c)
 */

CFileAssocList *__fastcall CFileAssocList::`scalar deleting destructor'(CFileAssocList *this, char a2)
{
  CFileAssocList::~CFileAssocList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
