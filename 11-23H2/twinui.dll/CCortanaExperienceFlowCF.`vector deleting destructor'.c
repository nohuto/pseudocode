/*
 * XREFs of ??_ECCortanaExperienceFlowCF@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCortanaExperienceFlowCF@@EEAA@XZ
 */

CCortanaExperienceFlowCF *__fastcall CCortanaExperienceFlowCF::`vector deleting destructor'(
        CCortanaExperienceFlowCF *this,
        char a2)
{
  CCortanaExperienceFlowCF::~CCortanaExperienceFlowCF(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
