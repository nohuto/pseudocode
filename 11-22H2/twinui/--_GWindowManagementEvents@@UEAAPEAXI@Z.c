/*
 * XREFs of ??_GWindowManagementEvents@@UEAAPEAXI@Z @ 0x1803E1C2C
 * Callers:
 *     ??_EWindowManagementEvents@@WCA@EAAPEAXI@Z @ 0x1800F53C0 (--_EWindowManagementEvents@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1WindowManagementEvents@@UEAA@XZ @ 0x1803E1A6C (--1WindowManagementEvents@@UEAA@XZ.c)
 */

WindowManagementEvents *__fastcall WindowManagementEvents::`scalar deleting destructor'(
        WindowManagementEvents *this,
        char a2)
{
  WindowManagementEvents::~WindowManagementEvents(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
