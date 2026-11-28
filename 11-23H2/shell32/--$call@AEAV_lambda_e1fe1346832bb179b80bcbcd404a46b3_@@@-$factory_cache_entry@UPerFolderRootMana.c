/*
 * XREFs of ??$call@AEAV_lambda_e1fe1346832bb179b80bcbcd404a46b3_@@@?$factory_cache_entry@UPerFolderRootManager@Storage@Internal@Windows@winrt@@UIPerFolderRootManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e1fe1346832bb179b80bcbcd404a46b3_@@@Z @ 0x18010AF3C
 * Callers:
 *     ??$call_factory@UPerFolderRootManager@Storage@Internal@Windows@winrt@@UIPerFolderRootManagerStatics@2345@V_lambda_e1fe1346832bb179b80bcbcd404a46b3_@@@impl@winrt@@YA?A_P$$QEAV_lambda_e1fe1346832bb179b80bcbcd404a46b3_@@@Z @ 0x18010B14C (--$call_factory@UPerFolderRootManager@Storage@Internal@Windows@winrt@@UIPerFolderRo_ea_18010B14C.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1800F206D (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UIPerFolderRootManagerStatics@Storage@Internal@Windows@winrt@@@winrt@@YA?AUIPerFolderRootManagerStatics@Storage@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x18010B1E8 (--$get_activation_factory@UIPerFolderRootManagerStatics@Storage@Internal@Windows@winrt@@@winrt@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18027182C (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-A_PXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180271FA4 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics>::call<_lambda_e1fe1346832bb179b80bcbcd404a46b3_ &>(
        __int64 a1,
        _OWORD *a2,
        _QWORD *a3)
{
  __int64 v5; // rdi
  _QWORD *v6; // rdx
  int v7; // eax
  _QWORD *v8; // rdx
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v13[3]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v14[40]; // [rsp+48h] [rbp-28h] BYREF

  v13[0] = L"Windows.Internal.Storage.PerFolderRootManager";
  v13[1] = 45LL;
  winrt::param::hstring::hstring(v14, v13);
  winrt::get_activation_factory<winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics>(&v11, v14);
  v5 = *(_QWORD *)winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(&v11, &v12);
  if ( v12 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v12);
  if ( !v5 )
  {
    v6 = (_QWORD *)*a3;
    *a2 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)v11 + 80LL))(v11, *v6, a2);
    if ( v7 < 0 )
      winrt::throw_hresult((unsigned int)v7);
LABEL_10:
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v11);
    return a2;
  }
  v13[2] = &qword_180827158;
  _InterlockedIncrement64(&qword_180827158);
  if ( !_InterlockedCompareExchange64(
          &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics>,
          v11,
          0LL) )
  {
    v11 = 0LL;
    WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180827160);
  }
  v8 = (_QWORD *)*a3;
  *a2 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics>
                                                            + 80LL))(
         winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics>,
         *v8,
         a2);
  if ( v9 < 0 )
    winrt::throw_hresult((unsigned int)v9);
  _InterlockedDecrement64(&qword_180827158);
  if ( v11 )
    goto LABEL_10;
  return a2;
}
