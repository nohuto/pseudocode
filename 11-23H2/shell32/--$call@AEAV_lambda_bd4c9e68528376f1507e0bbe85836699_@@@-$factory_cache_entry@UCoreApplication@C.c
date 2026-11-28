/*
 * XREFs of ??$call@AEAV_lambda_bd4c9e68528376f1507e0bbe85836699_@@@?$factory_cache_entry@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicationPrivate@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_bd4c9e68528376f1507e0bbe85836699_@@@Z @ 0x18013BCE4
 * Callers:
 *     ??$get_activation_factory@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicationPrivate@2345@@winrt@@YA?A_PXZ @ 0x18013C0DC (--$get_activation_factory@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicatio.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1800BF060 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ??0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z @ 0x1800E1770 (--0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1800F206D (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18027182C (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-A_PXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180271FA4 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

winrt::Windows::Foundation::IInspectable *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>::call<_lambda_bd4c9e68528376f1507e0bbe85836699_ &>(
        __int64 a1,
        winrt::Windows::Foundation::IInspectable *a2)
{
  __int64 v3; // rdi
  struct IInspectable v5; // [rsp+20h] [rbp-60h] BYREF
  int v6; // [rsp+28h] [rbp-58h] BYREF
  __int64 v7[2]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v9[4]; // [rsp+50h] [rbp-30h] BYREF
  struct IInspectableVtbl *v10; // [rsp+70h] [rbp-10h] BYREF

  v7[0] = (__int64)a2;
  v8[0] = L"Windows.ApplicationModel.Core.CoreApplication";
  v8[1] = 45LL;
  winrt::param::hstring::hstring(v9, v8);
  v10 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v6,
    v9,
    (__int64)&winrt::impl::guid_v<winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>,
    (__int64)&v10);
  if ( v6 < 0 )
    winrt::throw_hresult((unsigned int)v6);
  v5.lpVtbl = v10;
  v3 = *(_QWORD *)winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(&v5, v7);
  if ( v7[0] )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v7);
  if ( v3 )
  {
    _InterlockedIncrement64(&qword_180828768);
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)&winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>,
            (signed __int64)v5.lpVtbl,
            0LL) )
    {
      v5.lpVtbl = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180828770);
    }
    winrt::Windows::Foundation::IInspectable::IInspectable(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>);
    _InterlockedDecrement64(&qword_180828768);
  }
  else
  {
    winrt::Windows::Foundation::IInspectable::IInspectable(a2, &v5);
  }
  if ( v5.lpVtbl )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v5);
  return a2;
}
