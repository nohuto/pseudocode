/*
 * XREFs of ??_EModalWindowExperienceManager@@EEAAPEAXI@Z
 * Callers:
 *     ??_EModalWindowExperienceManager@@GDA@EAAPEAXI@Z
 * Callees:
 *     ??1ModalWindowExperienceManager@@EEAA@XZ
 */

ModalWindowExperienceManager *__fastcall ModalWindowExperienceManager::`vector deleting destructor'(
        ModalWindowExperienceManager *this,
        char a2)
{
  ModalWindowExperienceManager::~ModalWindowExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
