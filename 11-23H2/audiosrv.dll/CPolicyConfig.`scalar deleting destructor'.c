/*
 * XREFs of ??_GCPolicyConfig@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPolicyConfig@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPolicyConfig *__fastcall CPolicyConfig::`scalar deleting destructor'(CPolicyConfig *this, char a2)
{
  CPolicyConfig::~CPolicyConfig(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
