/*
 * XREFs of ?DesktopSpotlightStatus@?$consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings@UIUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW40UserProfile@System@WindowsUdk@3@@Z
 * Callers:
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>::DesktopSpotlightStatus(
        _QWORD *a1,
        unsigned int *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 56LL))(*a1, *a2);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result);
  }
  return result;
}
