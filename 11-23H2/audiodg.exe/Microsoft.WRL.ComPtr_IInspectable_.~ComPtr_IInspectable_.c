/*
 * XREFs of ??1?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CDeviceGraphObjectCacheManager::GetObjectCacheForEndpoint_UnderLock_::_1_::dtor$1
 *     _CpuManager::RegisterDevice_::_1_::dtor$0
 *     _GraphStreamingResourceManager::RegisterDevice_::_1_::dtor$0
 *     _XWinRT::InterfaceEquals::operator()_Windows::Media::Devices::IAudioDeviceModule__::_1_::dtor$0
 *     _XWinRT::InterfaceEquals::operator()_Windows::Media::Devices::IAudioDeviceModule__::_1_::dtor$1
 *     _XWinRT::InterfaceEquals::operator()_Windows::Media::Devices::Internal::IAudioDeviceBrokerDevice__::_1_::dtor$0
 *     _XWinRT::InterfaceEquals::operator()_Windows::Media::Devices::Internal::IAudioDeviceBrokerDevice__::_1_::dtor$1
 *     _XWinRT::InterfaceEquals::operator()_Windows::Storage::Streams::IBuffer__::_1_::dtor$0
 *     _XWinRT::InterfaceEquals::operator()_Windows::Storage::Streams::IBuffer__::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a1);
}
