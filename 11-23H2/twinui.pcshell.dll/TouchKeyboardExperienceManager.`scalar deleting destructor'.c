/*
 * XREFs of ??_GTouchKeyboardExperienceManager@@EEAAPEAXI@Z
 * Callers:
 *     ??_ETouchKeyboardExperienceManager@@GDA@EAAPEAXI@Z
 * Callees:
 *     ??1TouchKeyboardExperienceManager@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

TouchKeyboardExperienceManager *__fastcall TouchKeyboardExperienceManager::`scalar deleting destructor'(
        TouchKeyboardExperienceManager *this,
        char a2)
{
  TouchKeyboardExperienceManager::~TouchKeyboardExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
