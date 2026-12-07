/*
 * XREFs of ??_EDeviceUninstaller@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DeviceUninstaller@@UEAA@XZ
 */

DeviceUninstaller *__fastcall DeviceUninstaller::`vector deleting destructor'(DeviceUninstaller *this, char a2)
{
  DeviceUninstaller::~DeviceUninstaller(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
