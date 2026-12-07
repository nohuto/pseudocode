/*
 * XREFs of ??_GUndockedSearchAppExperienceManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1UndockedSearchAppExperienceManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

UndockedSearchAppExperienceManager *__fastcall UndockedSearchAppExperienceManager::`scalar deleting destructor'(
        UndockedSearchAppExperienceManager *this,
        char a2)
{
  UndockedSearchAppExperienceManager::~UndockedSearchAppExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
