/*
 * XREFs of ??_GCSharePickerExperienceManager@@UEAAPEAXI@Z @ 0x18022B6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x18022B5A4 (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 */

CSharePickerExperienceManager *__fastcall CSharePickerExperienceManager::`scalar deleting destructor'(
        CSharePickerExperienceManager *this,
        char a2)
{
  CSharePickerExperienceManager::~CSharePickerExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
