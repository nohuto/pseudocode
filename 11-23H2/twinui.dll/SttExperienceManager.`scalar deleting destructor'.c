/*
 * XREFs of ??_GSttExperienceManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ESttExperienceManager@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1SttExperienceManager@@UEAA@XZ
 */

SttExperienceManager *__fastcall SttExperienceManager::`scalar deleting destructor'(
        SttExperienceManager *this,
        char a2)
{
  SttExperienceManager::~SttExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
