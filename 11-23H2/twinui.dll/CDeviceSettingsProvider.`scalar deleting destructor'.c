/*
 * XREFs of ??_GCDeviceSettingsProvider@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDeviceSettingsProvider@@UEAA@XZ
 */

CDeviceSettingsProvider *__fastcall CDeviceSettingsProvider::`scalar deleting destructor'(
        CDeviceSettingsProvider *this,
        char a2)
{
  CDeviceSettingsProvider::~CDeviceSettingsProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
