/*
 * XREFs of ??$call@AEAV_lambda_2d0178ca4b220d70cbd3b8bcde637055_@@@?$factory_cache_entry@UPerFolderRootManager@Storage@Internal@Windows@winrt@@UIPerFolderRootManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_2d0178ca4b220d70cbd3b8bcde637055_@@@Z
 * Callers:
 *     ??$call_factory@UPerFolderRootManager@Storage@Internal@Windows@winrt@@UIPerFolderRootManagerStatics@2345@V_lambda_2d0178ca4b220d70cbd3b8bcde637055_@@@impl@winrt@@YA?A_P$$QEAV_lambda_2d0178ca4b220d70cbd3b8bcde637055_@@@Z
 * Callees:
 *     ??$get_activation_factory@UIPerFolderRootManagerStatics@Storage@Internal@Windows@winrt@@@winrt@@YA?AUIPerFolderRootManagerStatics@Storage@Internal@Windows@0@AEBUhstring@param@0@@Z
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
char __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics>::call<_lambda_2d0178ca4b220d70cbd3b8bcde637055_ &>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rdx
  signed int v5; // eax
  _QWORD *v7; // rdx
  signed int v8; // eax
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v10; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v11[3]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12[4]; // [rsp+48h] [rbp-38h] BYREF
  char v13; // [rsp+68h] [rbp-18h] BYREF
  _BYTE v14[7]; // [rsp+69h] [rbp-17h] BYREF

  v11[0] = L"Windows.Internal.Storage.PerFolderRootManager";
  v11[1] = 45LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v12, (__int64)v11);
  winrt::get_activation_factory<winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics>(&v9, v12);
  v3 = *winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(&v9, &v10);
  if ( v10 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v10);
  }
  if ( v3 )
  {
    v11[2] = &qword_180827158;
    _InterlockedIncrement64(&qword_180827158);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics>,
            (signed __int64)v9,
            0LL) )
    {
      v9 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180827160);
    }
    v7 = (_QWORD *)*a2;
    v14[0] = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics>
                                                             + 72LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Storage::PerFolderRootManager,winrt::Windows::Internal::Storage::IPerFolderRootManagerStatics>,
           *v7,
           v14);
    if ( v8 < 0 )
    {
      winrt::throw_hresult(v8);
    }
    _InterlockedDecrement64(&qword_180827158);
    if ( v9 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v9);
    }
    return v14[0];
  }
  else
  {
    v4 = (_QWORD *)*a2;
    v13 = 0;
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, char *))(*v9)[9])(v9, *v4, &v13);
    if ( v5 < 0 )
    {
      winrt::throw_hresult(v5);
    }
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v9);
    return v13;
  }
}
