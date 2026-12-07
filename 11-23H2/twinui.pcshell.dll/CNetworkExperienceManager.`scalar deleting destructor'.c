/*
 * XREFs of ??_GCNetworkExperienceManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNetworkExperienceManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CNetworkExperienceManager *__fastcall CNetworkExperienceManager::`scalar deleting destructor'(
        CNetworkExperienceManager *this,
        char a2)
{
  CNetworkExperienceManager::~CNetworkExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
