/*
 * XREFs of ??$call@AEAV_lambda_816e5b17824c2b4f156ead7a588ba683_@@@?$factory_cache_entry@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@winrt@@UIMicrosoftGraphRecentItemsManagerExtensionStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_816e5b17824c2b4f156ead7a588ba683_@@@Z @ 0x18014B630
 * Callers:
 *     ?GetDefault@MicrosoftGraphRecentItemsManagerExtension@Internal@Windows@winrt@@SA@AEBUhstring@param@4@@Z @ 0x18014C1E4 (-GetDefault@MicrosoftGraphRecentItemsManagerExtension@Internal@Windows@winrt@@SA@AEBUhstring@par.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1800BF060 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1800F206D (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??R_lambda_816e5b17824c2b4f156ead7a588ba683_@@QEBA@AEBUIMicrosoftGraphRecentItemsManagerExtensionStatics@Internal@Windows@winrt@@@Z @ 0x18014BC20 (--R_lambda_816e5b17824c2b4f156ead7a588ba683_@@QEBA@AEBUIMicrosoftGraphRecentItemsManagerExtensio.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18027182C (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-A_PXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180271FA4 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::MicrosoftGraphRecentItemsManagerExtension,winrt::Windows::Internal::IMicrosoftGraphRecentItemsManagerExtensionStatics>::call<_lambda_816e5b17824c2b4f156ead7a588ba683_ &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rsi
  __int64 v7; // [rsp+20h] [rbp-29h] BYREF
  int v8; // [rsp+28h] [rbp-21h] BYREF
  __int64 v9[2]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v10[3]; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v11[4]; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v12; // [rsp+78h] [rbp+2Fh] BYREF

  v9[0] = a2;
  v10[0] = L"Windows.Internal.MicrosoftGraphRecentItemsManagerExtension";
  v10[1] = 58LL;
  winrt::param::hstring::hstring(v11, v10);
  v12 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v8,
    v11,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::IMicrosoftGraphRecentItemsManagerExtensionStatics>,
    (__int64)&v12);
  if ( v8 < 0 )
    winrt::throw_hresult((unsigned int)v8);
  v7 = v12;
  v5 = *(_QWORD *)winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(&v7, v9);
  if ( v9[0] )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v9);
  if ( v5 )
  {
    v10[2] = &qword_180826CC8;
    _InterlockedIncrement64(&qword_180826CC8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::MicrosoftGraphRecentItemsManagerExtension,winrt::Windows::Internal::IMicrosoftGraphRecentItemsManagerExtensionStatics>,
            v7,
            0LL) )
    {
      v7 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180826CD0);
    }
    _lambda_816e5b17824c2b4f156ead7a588ba683_::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::MicrosoftGraphRecentItemsManagerExtension,winrt::Windows::Internal::IMicrosoftGraphRecentItemsManagerExtensionStatics>);
    _InterlockedDecrement64(&qword_180826CC8);
  }
  else
  {
    _lambda_816e5b17824c2b4f156ead7a588ba683_::operator()(a3, a2, &v7);
  }
  if ( v7 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v7);
  return a2;
}
