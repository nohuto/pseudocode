/*
 * XREFs of ??_ECMenuBandState@@UEAAPEAXI@Z
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ
 * Callees:
 *     ??1CMenuBandState@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMenuBandState *__fastcall CMenuBandState::`vector deleting destructor'(CMenuBandState *this, char a2)
{
  CMenuBandState::~CMenuBandState(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
