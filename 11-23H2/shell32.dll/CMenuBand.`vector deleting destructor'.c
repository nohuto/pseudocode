/*
 * XREFs of ??_ECMenuBand@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMenuBand@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMenuBand *__fastcall CMenuBand::`vector deleting destructor'(CMenuBand *this, char a2)
{
  CMenuBand::~CMenuBand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
