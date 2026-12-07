/*
 * XREFs of ??_ECTypeAheadFramework@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECTypeAheadFramework@@GBI@EAAPEAXI@Z
 *     ?Release@CTypeAheadFramework@@UEAAKXZ
 * Callees:
 *     ??1CTypeAheadFramework@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTypeAheadFramework *__fastcall CTypeAheadFramework::`vector deleting destructor'(CTypeAheadFramework *this, char a2)
{
  CTypeAheadFramework::~CTypeAheadFramework(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
