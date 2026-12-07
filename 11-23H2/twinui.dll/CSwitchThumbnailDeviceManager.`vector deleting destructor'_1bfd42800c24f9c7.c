/*
 * XREFs of ??_ECSwitchThumbnailDeviceManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECSwitchThumbnailDeviceManager@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CSwitchThumbnailDeviceManager@@UEAA@XZ
 */

CSwitchThumbnailDeviceManager *__fastcall CSwitchThumbnailDeviceManager::`vector deleting destructor'(
        CSwitchThumbnailDeviceManager *this,
        char a2)
{
  CSwitchThumbnailDeviceManager::~CSwitchThumbnailDeviceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
