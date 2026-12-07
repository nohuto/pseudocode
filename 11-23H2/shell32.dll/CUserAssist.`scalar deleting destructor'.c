/*
 * XREFs of ??_GCUserAssist@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CUserAssist@@UEAAKXZ
 * Callees:
 *     ??1CUserAssist@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CUserAssist *__fastcall CUserAssist::`scalar deleting destructor'(CUserAssist *this, char a2)
{
  CUserAssist::~CUserAssist(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
