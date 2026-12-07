/*
 * XREFs of ??_GCTaskbandPin@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECTaskbandPin@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

LPVOID *__fastcall CTaskbandPin::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CPinnedList::~CPinnedList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
