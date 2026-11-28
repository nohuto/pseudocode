/*
 * XREFs of ??_ECCortanaExperienceFlowCF@@EEAAPEAXI@Z @ 0x18035DE50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x18035DE1C (--1CCortanaExperienceFlowCF@@EEAA@XZ.c)
 */

CCortanaExperienceFlowCF *__fastcall CCortanaExperienceFlowCF::`vector deleting destructor'(
        CCortanaExperienceFlowCF *this,
        char a2)
{
  CCortanaExperienceFlowCF::~CCortanaExperienceFlowCF(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
