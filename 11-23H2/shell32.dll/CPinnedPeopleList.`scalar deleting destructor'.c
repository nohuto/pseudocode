/*
 * XREFs of ??_GCPinnedPeopleList@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPinnedPeopleList@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPinnedPeopleList *__fastcall CPinnedPeopleList::`scalar deleting destructor'(CPinnedPeopleList *this, char a2)
{
  CPinnedPeopleList::~CPinnedPeopleList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
