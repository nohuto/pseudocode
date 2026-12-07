/*
 * XREFs of ??_EPreviousShareLink@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PreviousShareLink@@EEAA@XZ
 */

LPVOID *__fastcall PreviousShareLink::`vector deleting destructor'(LPVOID *this, char a2)
{
  PreviousShareLink::~PreviousShareLink(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
