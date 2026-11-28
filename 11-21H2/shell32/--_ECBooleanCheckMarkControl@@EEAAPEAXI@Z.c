/*
 * XREFs of ??_ECBooleanCheckMarkControl@@EEAAPEAXI@Z @ 0x18035C910
 * Callers:
 *     ?Release@CBooleanCheckMarkControl@@UEAAKXZ @ 0x18035D6E0 (-Release@CBooleanCheckMarkControl@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CBooleanCheckMarkControl@@EEAA@XZ @ 0x18035C468 (--1CBooleanCheckMarkControl@@EEAA@XZ.c)
 */

CBooleanCheckMarkControl *__fastcall CBooleanCheckMarkControl::`vector deleting destructor'(
        CBooleanCheckMarkControl *this,
        char a2)
{
  CBooleanCheckMarkControl::~CBooleanCheckMarkControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
