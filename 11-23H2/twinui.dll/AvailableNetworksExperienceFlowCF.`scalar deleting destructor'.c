/*
 * XREFs of ??_GAvailableNetworksExperienceFlowCF@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AvailableNetworksExperienceFlowCF@@EEAA@XZ
 */

AvailableNetworksExperienceFlowCF *__fastcall AvailableNetworksExperienceFlowCF::`scalar deleting destructor'(
        AvailableNetworksExperienceFlowCF *this,
        char a2)
{
  AvailableNetworksExperienceFlowCF::~AvailableNetworksExperienceFlowCF(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
