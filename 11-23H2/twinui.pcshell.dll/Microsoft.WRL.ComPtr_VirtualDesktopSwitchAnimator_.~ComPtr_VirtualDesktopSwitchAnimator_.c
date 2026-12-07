/*
 * XREFs of ??1?$ComPtr@VVirtualDesktopSwitchAnimator@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopSwitchAnimator_VirtualDesktopSwitchAnimator_IVirtualDesktopManagerPrivate___&_IVirtualDesktopAnimationSyncNotificationServicePrivate___&_IMultitaskingViewVisibilityService___&__::_1_::dtor$2
 *     _VirtualDesktopSwitchAnimator_CreateInstance_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopSwitchAnimator@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<VirtualDesktopSwitchAnimator>::~ComPtr<VirtualDesktopSwitchAnimator>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<VirtualDesktopSwitchAnimator>::InternalRelease(a1);
}
