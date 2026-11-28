/*
 * XREFs of ??_EModalWindowExperienceManager@@EEAAPEAXI@Z @ 0x180015EE0
 * Callers:
 *     ??_EModalWindowExperienceManager@@GDA@EAAPEAXI@Z @ 0x1800EA770 (--_EModalWindowExperienceManager@@GDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ModalWindowExperienceManager@@EEAA@XZ @ 0x1800162C4 (--1ModalWindowExperienceManager@@EEAA@XZ.c)
 */

ModalWindowExperienceManager *__fastcall ModalWindowExperienceManager::`vector deleting destructor'(
        ModalWindowExperienceManager *this,
        char a2)
{
  ModalWindowExperienceManager::~ModalWindowExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
