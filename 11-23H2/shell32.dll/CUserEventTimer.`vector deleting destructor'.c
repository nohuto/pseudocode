/*
 * XREFs of ??_ECUserEventTimer@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CUserEventTimer@@UEAAKXZ
 * Callees:
 *     ??1CUserEventTimer@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CUserEventTimer *__fastcall CUserEventTimer::`vector deleting destructor'(CUserEventTimer *this, char a2)
{
  CUserEventTimer::~CUserEventTimer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
