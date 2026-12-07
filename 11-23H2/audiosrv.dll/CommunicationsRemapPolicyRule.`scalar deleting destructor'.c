/*
 * XREFs of ??_GCommunicationsRemapPolicyRule@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PolicyRule@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CommunicationsRemapPolicyRule *__fastcall CommunicationsRemapPolicyRule::`scalar deleting destructor'(
        CommunicationsRemapPolicyRule *this,
        char a2)
{
  *(_QWORD *)this = &RemapPolicyRule::`vftable';
  PolicyRule::~PolicyRule(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
