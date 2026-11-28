/*
 * XREFs of ??$call@AEAV_lambda_af1ac98131a4ec63c40875776acbbecc_@@@?$factory_cache_entry@UStorageFile@Storage@Windows@winrt@@UIStorageFileStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_af1ac98131a4ec63c40875776acbbecc_@@@Z @ 0x180609AD4
 * Callers:
 *     ?GetFileFromPathAsync@StorageFile@Storage@Windows@winrt@@SA@AEBUhstring@param@4@@Z @ 0x18060C248 (-GetFileFromPathAsync@StorageFile@Storage@Windows@winrt@@SA@AEBUhstring@param@4@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800C21B0 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1800F206D (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$get_activation_factory@UIStorageFileStatics@Storage@Windows@winrt@@@winrt@@YA?AUIStorageFileStatics@Storage@Windows@0@AEBUhstring@param@0@@Z @ 0x180609E80 (--$get_activation_factory@UIStorageFileStatics@Storage@Windows@winrt@@@winrt@@YA-AUIStorageFileS.c)
 *     ?GetFileFromPathAsync@?$consume_Windows_Storage_IStorageFileStatics@UIStorageFileStatics@Storage@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18060C1CC (-GetFileFromPathAsync@-$consume_Windows_Storage_IStorageFileStatics@UIStorageFileStatics@Storage.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Storage::StorageFile,winrt::Windows::Storage::IStorageFileStatics>::call<_lambda_af1ac98131a4ec63c40875776acbbecc_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  __int64 v7[3]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+60h] [rbp-10h] BYREF

  v7[0] = a2;
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v8, L"Windows.Storage.StorageFile", 27);
  winrt::get_activation_factory<winrt::Windows::Storage::IStorageFileStatics>(&v6, v8);
  if ( v6 && (v9 = 0LL, (**v6)(v6, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v9), (v7[0] = v9) != 0) )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v7);
    v7[2] = (__int64)&qword_18082BEF8;
    _InterlockedIncrement64(&qword_18082BEF8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::StorageFile,winrt::Windows::Storage::IStorageFileStatics>,
            (signed __int64)v6,
            0LL) )
    {
      v6 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18082BF00);
    }
    winrt::impl::consume_Windows_Storage_IStorageFileStatics<winrt::Windows::Storage::IStorageFileStatics>::GetFileFromPathAsync(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::StorageFile,winrt::Windows::Storage::IStorageFileStatics>,
      a2,
      *a3);
    _InterlockedDecrement64(&qword_18082BEF8);
  }
  else
  {
    winrt::impl::consume_Windows_Storage_IStorageFileStatics<winrt::Windows::Storage::IStorageFileStatics>::GetFileFromPathAsync(
      &v6,
      a2,
      *a3);
  }
  if ( v6 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v6);
  return a2;
}
