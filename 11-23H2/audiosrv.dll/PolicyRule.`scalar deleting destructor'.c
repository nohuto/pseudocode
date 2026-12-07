/*
 * XREFs of ??_GPolicyRule@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PolicyRule@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

PolicyRule *__fastcall PolicyRule::`scalar deleting destructor'(PolicyRule *this, char a2)
{
  PolicyRule::~PolicyRule(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
