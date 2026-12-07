/*
 * XREFs of ??1MULTITASKING_HOST_DATA@CMultitaskingViewManager@@QEAA@XZ
 * Callers:
 *     _CMultitaskingViewManager::_CreateDCompMTVHost_::_1_::dtor$3
 *     _CMultitaskingViewManager::_CreateXamlMTVHost_::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CMultitaskingViewManager::MULTITASKING_HOST_DATA::~MULTITASKING_HOST_DATA(
        CMultitaskingViewManager::MULTITASKING_HOST_DATA *this)
{
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this);
}
