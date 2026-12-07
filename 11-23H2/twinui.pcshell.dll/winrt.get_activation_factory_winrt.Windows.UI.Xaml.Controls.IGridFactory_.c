/*
 * XREFs of ??$get_activation_factory@UIGridFactory@Controls@Xaml@UI@Windows@winrt@@@winrt@@YA?AUIGridFactory@Controls@Xaml@UI@Windows@0@AEBUhstring@param@0@@Z
 * Callers:
 *     ??$call@AEAV_lambda_9a02dbc61a31b6bc534907489be5df7c_@@@?$factory_cache_entry@UGrid@Controls@Xaml@UI@Windows@winrt@@UIGridFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_9a02dbc61a31b6bc534907489be5df7c_@@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::UI::Xaml::Controls::IGridFactory>(
        _QWORD *a1,
        __int64 *a2)
{
  signed int v4; // [rsp+50h] [rbp+18h] BYREF
  __int64 v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v4,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Windows::UI::Xaml::Controls::IGridFactory>,
    (__int64)&v5);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  *a1 = v5;
  return a1;
}
