/*
 * XREFs of ??$get_activation_factory@UIUserStatics@System@Windows@winrt@@@winrt@@YA?AUIUserStatics@System@Windows@0@AEBUhstring@param@0@@Z @ 0x1801ADB60
 * Callers:
 *     ??$call@P6A?AUUserWatcher@System@Windows@winrt@@AEBUIUserStatics@234@@Z@?$factory_cache_entry@UUser@System@Windows@winrt@@UIUserStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUUserWatcher@System@Windows@2@AEBUIUserStatics@452@@Z@Z @ 0x1801AD590 (--$call@P6A-AUUserWatcher@System@Windows@winrt@@AEBUIUserStatics@234@@Z@-$factory_cache_entry@UU.c)
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x180146490 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017B470 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::System::IUserStatics>(_QWORD *a1, __int64 *a2)
{
  signed int v4; // [rsp+50h] [rbp+18h] BYREF
  __int64 v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v4,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Windows::System::IUserStatics>,
    (__int64)&v5);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  *a1 = v5;
  return a1;
}
