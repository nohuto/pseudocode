/*
 * XREFs of ??_ECResultsMenuCB@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECResultsMenuCB@@G7EAAPEAXI@Z
 *     ?Release@CResultsMenuCB@@UEAAKXZ
 * Callees:
 *     ??1CResultsMenuCB@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CResultsMenuCB *__fastcall CResultsMenuCB::`vector deleting destructor'(CResultsMenuCB *this, char a2)
{
  CResultsMenuCB::~CResultsMenuCB(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
