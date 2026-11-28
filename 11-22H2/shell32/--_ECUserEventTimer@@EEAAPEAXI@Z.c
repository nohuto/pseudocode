/*
 * XREFs of ??_ECUserEventTimer@@EEAAPEAXI@Z @ 0x18049DFF0
 * Callers:
 *     ?Release@CUserEventTimer@@UEAAKXZ @ 0x18049E270 (-Release@CUserEventTimer@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CUserEventTimer@@EEAA@XZ @ 0x18049DF68 (--1CUserEventTimer@@EEAA@XZ.c)
 */

CUserEventTimer *__fastcall CUserEventTimer::`vector deleting destructor'(CUserEventTimer *this, char a2)
{
  CUserEventTimer::~CUserEventTimer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
