/*
 * XREFs of ?AddRef@AudioDeviceModulesManager@Devices@Media@Windows@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@AudioDeviceBroker@Internal@Devices@Media@Windows@@UEAAKXZ
 */

__int64 __fastcall Windows::Media::Devices::AudioDeviceModulesManager::AddRef(__int64 a1)
{
  return Windows::Media::Devices::Internal::AudioDeviceBroker::AddRef((Windows::Media::Devices::Internal::AudioDeviceBroker *)(a1 - 16));
}
