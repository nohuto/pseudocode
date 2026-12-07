/*
 * XREFs of ??_ECQueryKnownGameList@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CQueryKnownGameList@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

_RTL_CRITICAL_SECTION *__fastcall CQueryKnownGameList::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  CQueryKnownGameList::~CQueryKnownGameList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
