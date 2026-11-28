/*
 * XREFs of ??_GCUserAssist@@EEAAPEAXI@Z @ 0x1800EE540
 * Callers:
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x1800E34B0 (-Release@CUserAssist@@UEAAKXZ.c)
 * Callees:
 *     ??1CUserAssist@@EEAA@XZ @ 0x1800EE57C (--1CUserAssist@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CUserAssist *__fastcall CUserAssist::`scalar deleting destructor'(CUserAssist *this, char a2)
{
  CUserAssist::~CUserAssist(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x28uLL);
  return this;
}
