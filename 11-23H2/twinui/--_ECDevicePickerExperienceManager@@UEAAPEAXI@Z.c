/*
 * XREFs of ??_ECDevicePickerExperienceManager@@UEAAPEAXI@Z @ 0x18022D5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicePickerExperienceManager@@UEAA@XZ @ 0x18022D420 (--1CDevicePickerExperienceManager@@UEAA@XZ.c)
 */

CDevicePickerExperienceManager *__fastcall CDevicePickerExperienceManager::`vector deleting destructor'(
        CDevicePickerExperienceManager *this,
        char a2)
{
  CDevicePickerExperienceManager::~CDevicePickerExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
