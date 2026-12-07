/*
 * XREFs of ?QueryInterface@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::QueryInterface(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  return Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::QueryInterface(a1 - 16, a2, a3);
}
