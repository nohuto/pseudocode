/*
 * XREFs of ??$call_factory@UPerFolderRootManager@Storage@Internal@Windows@winrt@@UIPerFolderRootManagerStatics@2345@V_lambda_2d0178ca4b220d70cbd3b8bcde637055_@@@impl@winrt@@YA?A_P$$QEAV_lambda_2d0178ca4b220d70cbd3b8bcde637055_@@@Z
 * Callers:
 *     ?IsUnderPerFolderRoot@PerFolderRoots@Internal@Windows@@YA_NPEBG@Z
 * Callees:
 *     ??$call@AEAV_lambda_2d0178ca4b220d70cbd3b8bcde637055_@@@?$factory_cache_entry@UPerFolderRootManager@Storage@Internal@Windows@winrt@@UIPerFolderRootManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_2d0178ca4b220d70cbd3b8bcde637055_@@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::call_factory<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics,_lambda_2d0178ca4b220d70cbd3b8bcde637055_>(
        _QWORD *a1)
{
  _QWORD *v1; // rdx
  signed int v2; // eax
  _BYTE v4[8]; // [rsp+28h] [rbp-20h] BYREF

  _InterlockedIncrement64(&qword_180827158);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics> )
  {
    v1 = (_QWORD *)*a1;
    v4[0] = 0;
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics>
                                                             + 72LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics>,
           *v1,
           v4);
    if ( v2 < 0 )
    {
      winrt::throw_hresult(v2);
    }
    _InterlockedDecrement64(&qword_180827158);
    return v4[0];
  }
  else
  {
    _InterlockedDecrement64(&qword_180827158);
    return winrt::impl::factory_cache_entry<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics>::call<_lambda_2d0178ca4b220d70cbd3b8bcde637055_ &>(
             0LL,
             a1);
  }
}
