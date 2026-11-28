/*
 * XREFs of ??$get_activation_factory@UIPackageStatics@StateRepository@Internal@Windows@winrt@@@winrt@@YA?AUIPackageStatics@StateRepository@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x1802F2F10
 * Callers:
 *     ??$call@AEAV_lambda_ff8705e385c1cced28cf0eec698719b8_@@@?$factory_cache_entry@UPackage@StateRepository@Internal@Windows@winrt@@UIPackageStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_ff8705e385c1cced28cf0eec698719b8_@@@Z @ 0x1802F2C48 (--$call@AEAV_lambda_ff8705e385c1cced28cf0eec698719b8_@@@-$factory_cache_entry@UPackage@StateRepo.c)
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x180146BC0 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017BBE0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Internal::StateRepository::IPackageStatics>(
        _QWORD *a1,
        __int64 *a2)
{
  signed int v4; // [rsp+50h] [rbp+18h] BYREF
  __int64 v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v4,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::StateRepository::IPackageStatics>,
    (__int64)&v5);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  *a1 = v5;
  return a1;
}
