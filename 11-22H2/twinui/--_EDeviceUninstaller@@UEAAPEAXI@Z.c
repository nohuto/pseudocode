/*
 * XREFs of ??_EDeviceUninstaller@@UEAAPEAXI@Z @ 0x1803847F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1DeviceUninstaller@@UEAA@XZ @ 0x180384710 (--1DeviceUninstaller@@UEAA@XZ.c)
 */

DeviceUninstaller *__fastcall DeviceUninstaller::`vector deleting destructor'(DeviceUninstaller *this, char a2)
{
  DeviceUninstaller::~DeviceUninstaller(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
