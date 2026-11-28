/*
 * XREFs of ??$get_activation_factory@UIPerFolderRootManagerStatics@Storage@Internal@Windows@winrt@@@winrt@@YA?AUIPerFolderRootManagerStatics@Storage@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x18010AB38
 * Callers:
 *     ??$call@AEAV_lambda_2d0178ca4b220d70cbd3b8bcde637055_@@@?$factory_cache_entry@UPerFolderRootManager@Storage@Internal@Windows@winrt@@UIPerFolderRootManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_2d0178ca4b220d70cbd3b8bcde637055_@@@Z @ 0x18010A6F8 (--$call@AEAV_lambda_2d0178ca4b220d70cbd3b8bcde637055_@@@-$factory_cache_entry@UPerFolderRootMana.c)
 *     ??$call@AEAV_lambda_e1fe1346832bb179b80bcbcd404a46b3_@@@?$factory_cache_entry@UPerFolderRootManager@Storage@Internal@Windows@winrt@@UIPerFolderRootManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e1fe1346832bb179b80bcbcd404a46b3_@@@Z @ 0x18010A88C (--$call@AEAV_lambda_e1fe1346832bb179b80bcbcd404a46b3_@@@-$factory_cache_entry@UPerFolderRootMana.c)
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1800BF790 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *result; // rax
  int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v4,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics>,
    (__int64)&v5);
  if ( v4 < 0 )
    winrt::throw_hresult((unsigned int)v4);
  result = a1;
  *a1 = v5;
  return result;
}
