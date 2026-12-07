/*
 * XREFs of ??_EGamingOverlayExperienceManager@@EEAAPEAXI@Z
 * Callers:
 *     ??_EGamingOverlayExperienceManager@@GDA@EAAPEAXI@Z
 * Callees:
 *     ??1GamingOverlayExperienceManager@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

GamingOverlayExperienceManager *__fastcall GamingOverlayExperienceManager::`vector deleting destructor'(
        GamingOverlayExperienceManager *this,
        char a2)
{
  GamingOverlayExperienceManager::~GamingOverlayExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
