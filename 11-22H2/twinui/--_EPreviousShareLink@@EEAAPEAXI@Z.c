/*
 * XREFs of ??_EPreviousShareLink@@EEAAPEAXI@Z @ 0x180389F90
 * Callers:
 *     <none>
 * Callees:
 *     ??1PreviousShareLink@@EEAA@XZ @ 0x180389C14 (--1PreviousShareLink@@EEAA@XZ.c)
 */

LPVOID *__fastcall PreviousShareLink::`vector deleting destructor'(LPVOID *this, char a2)
{
  PreviousShareLink::~PreviousShareLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
