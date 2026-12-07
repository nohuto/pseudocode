/*
 * XREFs of CVirtualDesktopManager::SwitchContextForVDAnimation$_InitCoro$2
 * Callers:
 *     ?SwitchContextForVDAnimation@CVirtualDesktopManager@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@PEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ??0promise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVCVirtualDesktopManager@@PEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@experimental@std@@QEAA@XZ
 *     ?get_return_object@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAUWindowsTracker@implementation@Shell@Internal@34@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA?AUIAsyncAction@Foundation@Windows@3@XZ
 *     CVirtualDesktopManager::SwitchContextForVDAnimation$_ResumeCoro$1
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall CVirtualDesktopManager::SwitchContextForVDAnimation__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        winrt::Windows::Foundation::IUnknown *a3,
        __int64 a4,
        int *a5,
        __int64 a6)
{
  int v8; // r10d
  __int64 v9; // rbx

  v8 = *a5;
  *(_QWORD *)(a2 + 113) = a6;
  *(_QWORD *)(a2 + 121) = a4;
  *(_DWORD *)(a2 + 129) = v8;
  *(_QWORD *)a2 = CVirtualDesktopManager::SwitchContextForVDAnimation__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  v9 = a2 - 96;
  memset_0((void *)(a2 - 96), 0, 0x60uLL);
  std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,CVirtualDesktopManager *,IVirtualDesktop *,enum VirtualDesktopSwitchType>::promise_type::promise_type(v9);
  winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::WindowsTracker *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::get_return_object(
    v9,
    a3);
  *(_BYTE *)(a2 + 112) = 0;
  CVirtualDesktopManager::SwitchContextForVDAnimation__ResumeCoro_1(a2);
}
