/*
 * XREFs of ??1?$ComPtr@VSwitchItemCloseAnimationCoordinator@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_SwitchItemCloseAnimationCoordinator_SwitchItemCloseAnimationCoordinator_ISwitchThumbnailFactory___&__GUID_const_&__::_1_::dtor$1
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopAddAnimationCoordinator_VirtualDesktopAddAnimationCoordinator_int_&_ISwitchThumbnailFactory___&__::_1_::dtor$1
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopRemoveAnimationCoordinator_VirtualDesktopRemoveAnimationCoordinator_VirtualDesktopMetrics_const_&_int_&_ISwitchThumbnailFactory___&__::_1_::dtor$2
 *     _SwitchItemCloseAnimationCoordinator_CreateInstance_::_1_::dtor$0
 *     _VirtualDesktopAddAnimationCoordinator_CreateInstance_::_1_::dtor$0
 *     _VirtualDesktopRemoveAnimationCoordinator_CreateInstance_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VSwitchItemCloseAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SwitchItemCloseAnimationCoordinator>::~ComPtr<SwitchItemCloseAnimationCoordinator>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<SwitchItemCloseAnimationCoordinator>::InternalRelease(a1);
}
