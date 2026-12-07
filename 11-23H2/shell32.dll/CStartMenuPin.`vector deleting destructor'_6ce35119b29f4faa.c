/*
 * XREFs of ??_ECStartMenuPin@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECStartMenuPin@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

LPVOID *__fastcall CStartMenuPin::`vector deleting destructor'(LPVOID *this, char a2)
{
  CPinnedList::~CPinnedList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
