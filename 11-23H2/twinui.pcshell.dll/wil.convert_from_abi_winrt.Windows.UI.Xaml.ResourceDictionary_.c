/*
 * XREFs of ??$convert_from_abi@UResourceDictionary@Xaml@UI@Windows@winrt@@@wil@@YA?AUResourceDictionary@Xaml@UI@Windows@winrt@@PEAUIUnknown@@@Z
 * Callers:
 *     ?OnLaunched@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAAXULaunchActivatedEventArgs@Activation@ApplicationModel@67@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall wil::convert_from_abi<winrt::Windows::UI::Xaml::ResourceDictionary>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD *))
{
  signed int v3; // eax

  *a1 = 0LL;
  v3 = (**a2)(a2, &winrt::impl::guid_v<winrt::Windows::UI::Xaml::IResourceDictionary>, a1);
  if ( v3 < 0 )
  {
    winrt::throw_hresult(v3);
  }
  return a1;
}
