/*
 * XREFs of ?QueryInterface@AudioDeviceBroker@Internal@Devices@Media@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@AudioDeviceBroker@Internal@Devices@Media@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall Windows::Media::Devices::Internal::AudioDeviceBroker::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::Media::Devices::Internal::AudioDeviceBroker::QueryInterface(
           (Windows::Media::Devices::Internal::AudioDeviceBroker *)(a1 - 16),
           a2,
           a3);
}
