/*
 * XREFs of ??$get_activation_factory@UIInputAnimationTargetStatics@Input@Internal@UI@Windows@winrt@@@winrt@@YA?AUIInputAnimationTargetStatics@Input@Internal@UI@Windows@0@AEBUhstring@param@0@@Z
 * Callers:
 *     ??$call@AEAV_lambda_46040f8e0bae6346adc61d6c0793c606_@@@?$factory_cache_entry@UInputAnimationTarget@Input@Internal@UI@Windows@winrt@@UIInputAnimationTargetStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_46040f8e0bae6346adc61d6c0793c606_@@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::UI::Internal::Input::IInputAnimationTargetStatics>(
        _QWORD *a1,
        __int64 *a2)
{
  signed int v4; // [rsp+50h] [rbp+18h] BYREF
  __int64 v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v4,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Windows::UI::Internal::Input::IInputAnimationTargetStatics>,
    (__int64)&v5);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  *a1 = v5;
  return a1;
}
