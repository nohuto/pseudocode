/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Uninitialized_copy_winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData___std::allocator_winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData____::_1_::dtor$0
 *     _std::_Uninitialized_copy_winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData_const___std::allocator_winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData____::_1_::dtor$0
 * Callees:
 *     ??$_Destroy_range@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@YAXPEAUSnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAU123456@AEAV?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@0@@Z
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>>::~_Uninitialized_backout_al<std::allocator<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>>(
        __int64 a1)
{
  std::_Destroy_range<std::allocator<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>>(
    *(volatile signed __int32 ***)a1,
    *(winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData **)(a1 + 8));
}
