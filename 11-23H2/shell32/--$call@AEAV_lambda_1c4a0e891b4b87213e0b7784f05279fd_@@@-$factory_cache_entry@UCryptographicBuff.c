/*
 * XREFs of ??$call@AEAV_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@@?$factory_cache_entry@UCryptographicBuffer@Cryptography@Security@Windows@winrt@@UICryptographicBufferStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@@Z @ 0x18012D978
 * Callers:
 *     _anonymous_namespace_::GetSerializedArgs @ 0x180130EBC (_anonymous_namespace_--GetSerializedArgs.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1800BF060 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1800F206D (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??R_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@QEBA@AEBUICryptographicBufferStatics@Cryptography@Security@Windows@winrt@@@Z @ 0x18012F1D0 (--R_lambda_1c4a0e891b4b87213e0b7784f05279fd_@@QEBA@AEBUICryptographicBufferStatics@Cryptography@.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18027182C (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-A_PXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180271FA4 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Security::Cryptography::CryptographicBuffer,winrt::Windows::Security::Cryptography::ICryptographicBufferStatics>::call<_lambda_1c4a0e891b4b87213e0b7784f05279fd_ &>(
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
  v10[0] = L"Windows.Security.Cryptography.CryptographicBuffer";
  v10[1] = 49LL;
  winrt::param::hstring::hstring(v11, v10);
  v12 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v8,
    v11,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Security::Cryptography::ICryptographicBufferStatics>,
    (__int64)&v12);
  if ( v8 < 0 )
    winrt::throw_hresult((unsigned int)v8);
  v7 = v12;
  v5 = *(_QWORD *)winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(&v7, v9);
  if ( v9[0] )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v9);
  if ( v5 )
  {
    v10[2] = &qword_1808286D8;
    _InterlockedIncrement64(&qword_1808286D8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Cryptography::CryptographicBuffer,winrt::Windows::Security::Cryptography::ICryptographicBufferStatics>,
            v7,
            0LL) )
    {
      v7 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1808286E0);
    }
    _lambda_1c4a0e891b4b87213e0b7784f05279fd_::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Security::Cryptography::CryptographicBuffer,winrt::Windows::Security::Cryptography::ICryptographicBufferStatics>);
    _InterlockedDecrement64(&qword_1808286D8);
  }
  else
  {
    _lambda_1c4a0e891b4b87213e0b7784f05279fd_::operator()(a3, a2, &v7);
  }
  if ( v7 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v7);
  return a2;
}
