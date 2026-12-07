/*
 * XREFs of ??_GCPinnedList@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CPinnedList *__fastcall CPinnedList::`scalar deleting destructor'(CPinnedList *this, char a2)
{
  CPinnedList::~CPinnedList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
