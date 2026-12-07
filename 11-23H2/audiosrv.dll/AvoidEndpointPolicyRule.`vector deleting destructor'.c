/*
 * XREFs of ??_EAvoidEndpointPolicyRule@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PolicyRule@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

AvoidEndpointPolicyRule *__fastcall AvoidEndpointPolicyRule::`vector deleting destructor'(
        AvoidEndpointPolicyRule *this,
        char a2)
{
  *(_QWORD *)this = &AvoidEndpointPolicyRule::`vftable';
  PolicyRule::~PolicyRule(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
