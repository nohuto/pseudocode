/*
 * XREFs of ??_EModernResourceEnforcer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ModernResourceEnforcer@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

ModernResourceEnforcer *__fastcall ModernResourceEnforcer::`vector deleting destructor'(
        ModernResourceEnforcer *this,
        char a2)
{
  ModernResourceEnforcer::~ModernResourceEnforcer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
