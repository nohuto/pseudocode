/*
 * XREFs of ??_GCPinnedPeopleList@@UEAAPEAXI@Z @ 0x180397F50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CPinnedPeopleList@@UEAA@XZ @ 0x180397C0C (--1CPinnedPeopleList@@UEAA@XZ.c)
 */

CPinnedPeopleList *__fastcall CPinnedPeopleList::`scalar deleting destructor'(CPinnedPeopleList *this, char a2)
{
  CPinnedPeopleList::~CPinnedPeopleList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
