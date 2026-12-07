/*
 * XREFs of ??_ECBooleanCheckMarkControl@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CBooleanCheckMarkControl@@UEAAKXZ
 * Callees:
 *     ??1CBooleanCheckMarkControl@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBooleanCheckMarkControl *__fastcall CBooleanCheckMarkControl::`vector deleting destructor'(
        CBooleanCheckMarkControl *this,
        char a2)
{
  CBooleanCheckMarkControl::~CBooleanCheckMarkControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
