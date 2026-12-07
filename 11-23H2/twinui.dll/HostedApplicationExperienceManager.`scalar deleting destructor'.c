/*
 * XREFs of ??_GHostedApplicationExperienceManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_EHostedApplicationExperienceManager@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1HostedApplicationExperienceManager@@UEAA@XZ
 */

HostedApplicationExperienceManager *__fastcall HostedApplicationExperienceManager::`scalar deleting destructor'(
        HostedApplicationExperienceManager *this,
        char a2)
{
  HostedApplicationExperienceManager::~HostedApplicationExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
