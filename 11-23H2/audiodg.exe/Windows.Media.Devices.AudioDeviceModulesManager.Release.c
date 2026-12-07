/*
 * XREFs of ?Release@AudioDeviceModulesManager@Devices@Media@Windows@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@UEAAKXZ
 */

__int64 __fastcall Windows::Media::Devices::AudioDeviceModulesManager::Release(__int64 a1)
{
  return Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::Release(a1 - 8);
}
