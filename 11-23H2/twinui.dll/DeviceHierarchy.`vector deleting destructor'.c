/*
 * XREFs of ??_EDeviceHierarchy@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DeviceHierarchy@@UEAA@XZ
 */

DeviceHierarchy *__fastcall DeviceHierarchy::`vector deleting destructor'(DeviceHierarchy *this, char a2)
{
  DeviceHierarchy::~DeviceHierarchy(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
