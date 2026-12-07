/*
 * XREFs of ??_GRemapPolicyRule@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PolicyRule@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

RemapPolicyRule *__fastcall RemapPolicyRule::`scalar deleting destructor'(RemapPolicyRule *this, char a2)
{
  *(_QWORD *)this = &RemapPolicyRule::`vftable';
  PolicyRule::~PolicyRule(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
