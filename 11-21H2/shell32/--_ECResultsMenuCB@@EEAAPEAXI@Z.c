/*
 * XREFs of ??_ECResultsMenuCB@@EEAAPEAXI@Z @ 0x180436698
 * Callers:
 *     ??_ECResultsMenuCB@@G7EAAPEAXI@Z @ 0x1801426C0 (--_ECResultsMenuCB@@G7EAAPEAXI@Z.c)
 *     ?Release@CResultsMenuCB@@UEAAKXZ @ 0x180438E50 (-Release@CResultsMenuCB@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CResultsMenuCB@@EEAA@XZ @ 0x180436528 (--1CResultsMenuCB@@EEAA@XZ.c)
 */

CResultsMenuCB *__fastcall CResultsMenuCB::`vector deleting destructor'(CResultsMenuCB *this, char a2)
{
  CResultsMenuCB::~CResultsMenuCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
