/*
 * XREFs of ??$as@UTaskGroupDataSourceAdapter@TaskGroups@Shell@Internal@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUTaskGroupDataSourceAdapter@TaskGroups@Shell@Internal@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 * Callers:
 *     ?InitializeTaskGroupController@VirtualDesktopController@@AEAAXXZ
 *     ?InitializeTaskGroupItems@AppViewDataSourceAdapter@@AEAAXXZ
 *     ?perform_delayed_initialization@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall winrt::impl::as<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupDataSourceAdapter,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  signed int v3; // eax
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v5 = 0LL;
    v3 = (**a2)(
           a2,
           &winrt::impl::guid_v<winrt::Windows::Internal::ComposableShell::Multitasking::IDataSourceAdapter>,
           &v5);
    if ( v3 < 0 )
    {
      winrt::throw_hresult(v3);
    }
    *a1 = v5;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
