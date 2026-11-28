/*
 * XREFs of ??1CFileAssocList@@UEAA@XZ @ 0x180349D88
 * Callers:
 *     ??_GCFileAssocList@@UEAAPEAXI@Z @ 0x180349FB0 (--_GCFileAssocList@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFileAssocList::~CFileAssocList(CFileAssocList *this)
{
  *(_QWORD *)this = &CFileAssocList::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CFileAssocList::`vftable'{for `IAssociationList'};
  *((_QWORD *)this + 9) = &CFileAssocList::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 10));
  CoTaskMemFree(*((LPVOID *)this + 11));
  CAssocListBase::~CAssocListBase(this);
}
