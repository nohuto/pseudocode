/*
 * XREFs of ??_GLockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180199910
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA@XZ @ 0x180198130 (--1LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *__fastcall SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::~LockScreenWidgetsRecommendationsEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
