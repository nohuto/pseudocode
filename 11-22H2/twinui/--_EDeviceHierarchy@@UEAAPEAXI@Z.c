/*
 * XREFs of ??_EDeviceHierarchy@@UEAAPEAXI@Z @ 0x1804390A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1DeviceHierarchy@@UEAA@XZ @ 0x180439024 (--1DeviceHierarchy@@UEAA@XZ.c)
 */

DeviceHierarchy *__fastcall DeviceHierarchy::`vector deleting destructor'(DeviceHierarchy *this, char a2)
{
  DeviceHierarchy::~DeviceHierarchy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
