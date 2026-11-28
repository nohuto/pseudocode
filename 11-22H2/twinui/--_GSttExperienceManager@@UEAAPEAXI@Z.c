/*
 * XREFs of ??_GSttExperienceManager@@UEAAPEAXI@Z @ 0x1803C99AC
 * Callers:
 *     ??_ESttExperienceManager@@WDA@EAAPEAXI@Z @ 0x1800F3AA0 (--_ESttExperienceManager@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1SttExperienceManager@@UEAA@XZ @ 0x1803C9640 (--1SttExperienceManager@@UEAA@XZ.c)
 */

SttExperienceManager *__fastcall SttExperienceManager::`scalar deleting destructor'(
        SttExperienceManager *this,
        char a2)
{
  SttExperienceManager::~SttExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
