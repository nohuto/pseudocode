/*
 * XREFs of ?Release@?$produce_base@VListenerWindow@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?NonDelegatingRelease@?$root_implements@UDesktopTaskGroupsSwitchItemController@implementation@DesktopTaskGroups@Shell@Internal@Windows@winrt@@U134567@@impl@winrt@@IEAAIXZ
 */

__int64 __fastcall winrt::impl::produce_base<ListenerWindow,winrt::Windows::Foundation::IInspectable,void>::Release(
        __int64 a1)
{
  return winrt::impl::root_implements<winrt::Windows::Internal::Shell::DesktopTaskGroups::implementation::DesktopTaskGroupsSwitchItemController,winrt::Windows::Internal::Shell::DesktopTaskGroups::DesktopTaskGroupsSwitchItemController>::NonDelegatingRelease((volatile __int64 *)((a1 - 16) & -(__int64)(a1 != 0)));
}
