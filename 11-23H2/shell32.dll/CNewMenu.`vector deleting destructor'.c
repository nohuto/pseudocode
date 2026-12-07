/*
 * XREFs of ??_ECNewMenu@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNewMenu@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CNewMenu *__fastcall CNewMenu::`vector deleting destructor'(CNewMenu *this, char a2)
{
  CNewMenu::~CNewMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
