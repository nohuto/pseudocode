/*
 * XREFs of ??_GCUserAssist@@EEAAPEAXI@Z @ 0x18056DD80
 * Callers:
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x1800D9630 (-Release@CUserAssist@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CUserAssist@@EEAA@XZ @ 0x18056DD18 (--1CUserAssist@@EEAA@XZ.c)
 */

CUserAssist *__fastcall CUserAssist::`scalar deleting destructor'(CUserAssist *this, char a2)
{
  CUserAssist::~CUserAssist(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
