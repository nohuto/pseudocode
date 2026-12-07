/*
 * XREFs of ??_EDevicesCharmProjectionManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesCharmProjectionManager@@UEAA@XZ
 */

DevicesCharmProjectionManager *__fastcall DevicesCharmProjectionManager::`vector deleting destructor'(
        DevicesCharmProjectionManager *this,
        char a2)
{
  DevicesCharmProjectionManager::~DevicesCharmProjectionManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
