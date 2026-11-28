/*
 * XREFs of ??_EDeviceHierarchy@@UEAAPEAXI@Z @ 0x180438CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1DeviceHierarchy@@UEAA@XZ @ 0x180438C44 (--1DeviceHierarchy@@UEAA@XZ.c)
 */

DeviceHierarchy *__fastcall DeviceHierarchy::`vector deleting destructor'(DeviceHierarchy *this, char a2)
{
  DeviceHierarchy::~DeviceHierarchy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
