/*
 * XREFs of ?XamlExplorerHost_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?winrt_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callees:
 *     ??$make_factory@UXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 *     ?winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostChildWindow@@YAPEAXXZ
 *     ?winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostChildWindow_WASDK@@YAPEAXXZ
 *     ?winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostWindow@@YAPEAXXZ
 *     ?winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostWindow_WASDK@@YAPEAXXZ
 *     _lambda_d046a7f0bb8829bd0b3dc4aa6cc3107c_::operator()
 */

_QWORD *__fastcall XamlExplorerHost_get_activation_factory(_QWORD *a1)
{
  __int64 v1; // rcx
  _QWORD *v2; // r11
  __int64 v3; // rcx
  _QWORD *v4; // r11
  __int64 v5; // rcx
  _QWORD *v6; // r11
  __int64 v7; // rcx
  _QWORD *v8; // r11
  const unsigned __int16 *v10; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+28h] [rbp-8h]
  __int64 v12; // [rsp+48h] [rbp+18h] BYREF

  v11 = 55LL;
  v10 = L"Windows.Internal.Shell.XamlExplorerHost.XamlApplication";
  if ( lambda_d046a7f0bb8829bd0b3dc4aa6cc3107c_::operator()((__int64)a1, a1, &v10) )
  {
    winrt::impl::make_factory<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication>(&v12);
    return (_QWORD *)v12;
  }
  else
  {
    v11 = 67LL;
    v10 = L"Windows.Internal.Shell.XamlExplorerHost.XamlExplorerHostChildWindow";
    if ( lambda_d046a7f0bb8829bd0b3dc4aa6cc3107c_::operator()(v1, v2, &v10) )
    {
      return winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostChildWindow();
    }
    else
    {
      v11 = 73LL;
      v10 = L"Windows.Internal.Shell.XamlExplorerHost.XamlExplorerHostChildWindow_WASDK";
      if ( lambda_d046a7f0bb8829bd0b3dc4aa6cc3107c_::operator()(v3, v4, &v10) )
      {
        return winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostChildWindow_WASDK();
      }
      else
      {
        v11 = 62LL;
        v10 = L"Windows.Internal.Shell.XamlExplorerHost.XamlExplorerHostWindow";
        if ( lambda_d046a7f0bb8829bd0b3dc4aa6cc3107c_::operator()(v5, v6, &v10) )
        {
          return winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostWindow();
        }
        else
        {
          v11 = 68LL;
          v10 = L"Windows.Internal.Shell.XamlExplorerHost.XamlExplorerHostWindow_WASDK";
          if ( lambda_d046a7f0bb8829bd0b3dc4aa6cc3107c_::operator()(v7, v8, &v10) )
          {
            return winrt_make_Windows_Internal_Shell_XamlExplorerHost_XamlExplorerHostWindow_WASDK();
          }
          else
          {
            return 0LL;
          }
        }
      }
    }
  }
}
