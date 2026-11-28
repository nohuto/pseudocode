/*
 * XREFs of ??$call@P6A?AU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@AEBUIIrisServiceStatics@Iris@Services@WindowsUdk@4@@Z@?$factory_cache_entry@UIrisService@Iris@Services@WindowsUdk@winrt@@UIIrisServiceStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@2@AEBUIIrisServiceStatics@Iris@Services@WindowsUdk@2@@Z@Z @ 0x1805FC334
 * Callers:
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z @ 0x1805FDBA8 (-DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUd.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800C28E0 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1800F1D6D (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$get_activation_factory@UIIrisServiceStatics@Iris@Services@WindowsUdk@winrt@@@winrt@@YA?AUIIrisServiceStatics@Iris@Services@WindowsUdk@0@AEBUhstring@param@0@@Z @ 0x1805FC744 (--$get_activation_factory@UIIrisServiceStatics@Iris@Services@WindowsUdk@winrt@@@winrt@@YA-AUIIri.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService> (*)(winrt::WindowsUdk::Services::Iris::IIrisServiceStatics const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  __int64 v6[3]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-38h] BYREF
  void (__fastcall ***v8)(_QWORD, __int64 *, __int64 *); // [rsp+58h] [rbp-18h] BYREF
  __int64 v9; // [rsp+60h] [rbp-10h] BYREF

  v6[0] = a2;
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v7,
    L"WindowsUdk.Services.Iris.IrisService",
    36);
  winrt::get_activation_factory<winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>(&v8, v7);
  if ( v8 && (v9 = 0LL, (**v8)(v8, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v9), (v6[0] = v9) != 0) )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v6);
    v6[2] = (__int64)&qword_18082C148;
    _InterlockedIncrement64(&qword_18082C148);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>,
            (signed __int64)v8,
            0LL) )
    {
      v8 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18082C150);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics>);
    _InterlockedDecrement64(&qword_18082C148);
  }
  else
  {
    (*a3)(a2, (__int64 *)&v8);
  }
  if ( v8 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v8);
  return a2;
}
