/*
 * XREFs of ??$call_factory@UPerFolderRootManager@Storage@Internal@Windows@winrt@@UIPerFolderRootManagerStatics@2345@V_lambda_e1fe1346832bb179b80bcbcd404a46b3_@@@impl@winrt@@YA?A_P$$QEAV_lambda_e1fe1346832bb179b80bcbcd404a46b3_@@@Z @ 0x18010AA9C
 * Callers:
 *     ?GetFolderType@PerFolderRootManager@Storage@Internal@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x18010ACB8 (-GetFolderType@PerFolderRootManager@Storage@Internal@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 * Callees:
 *     ??$call@AEAV_lambda_e1fe1346832bb179b80bcbcd404a46b3_@@@?$factory_cache_entry@UPerFolderRootManager@Storage@Internal@Windows@winrt@@UIPerFolderRootManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e1fe1346832bb179b80bcbcd404a46b3_@@@Z @ 0x18010A88C (--$call@AEAV_lambda_e1fe1346832bb179b80bcbcd404a46b3_@@@-$factory_cache_entry@UPerFolderRootMana.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall winrt::impl::call_factory<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics,_lambda_e1fe1346832bb179b80bcbcd404a46b3_>(
        _OWORD *a1,
        _QWORD *a2)
{
  _QWORD *v3; // rdx
  int v4; // eax

  _InterlockedIncrement64(&qword_180827158);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics> )
  {
    v3 = (_QWORD *)*a2;
    *a1 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics>
                                                              + 80LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics>,
           *v3,
           a1);
    if ( v4 < 0 )
      winrt::throw_hresult((unsigned int)v4);
    _InterlockedDecrement64(&qword_180827158);
  }
  else
  {
    _InterlockedDecrement64(&qword_180827158);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics>::call<_lambda_e1fe1346832bb179b80bcbcd404a46b3_ &>(
      (__int64)a1,
      a1,
      a2);
  }
  return a1;
}
