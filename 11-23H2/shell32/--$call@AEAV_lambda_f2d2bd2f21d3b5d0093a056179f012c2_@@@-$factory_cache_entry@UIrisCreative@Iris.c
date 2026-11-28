/*
 * XREFs of ??$call@AEAV_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@@?$factory_cache_entry@UIrisCreative@Iris@Services@WindowsUdk@winrt@@UIIrisCreativeFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@@Z @ 0x1805FB7E4
 * Callers:
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z @ 0x1805FD1A8 (-DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUd.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800C21B0 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1800F206D (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$get_activation_factory@UIIrisCreativeFactory@Iris@Services@WindowsUdk@winrt@@@winrt@@YA?AUIIrisCreativeFactory@Iris@Services@WindowsUdk@0@AEBUhstring@param@0@@Z @ 0x1805FBCD8 (--$get_activation_factory@UIIrisCreativeFactory@Iris@Services@WindowsUdk@winrt@@@winrt@@YA-AUIIr.c)
 *     ?CreateInstance@?$consume_WindowsUdk_Services_Iris_IIrisCreativeFactory@UIIrisCreativeFactory@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1805FD0C4 (-CreateInstance@-$consume_WindowsUdk_Services_Iris_IIrisCreativeFactory@UIIrisCreativeFactory@Ir.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::Services::Iris::IrisCreative,winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory>::call<_lambda_f2d2bd2f21d3b5d0093a056179f012c2_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  __int64 v7[3]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+60h] [rbp-10h] BYREF

  v7[0] = a2;
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v8,
    L"WindowsUdk.Services.Iris.IrisCreative",
    37);
  winrt::get_activation_factory<winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory>(&v6, v8);
  if ( v6 && (v9 = 0LL, (**v6)(v6, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v9), (v7[0] = v9) != 0) )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v7);
    v7[2] = (__int64)&qword_18082C138;
    _InterlockedIncrement64(&qword_18082C138);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Services::Iris::IrisCreative,winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory>,
            (signed __int64)v6,
            0LL) )
    {
      v6 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18082C140);
    }
    winrt::impl::consume_WindowsUdk_Services_Iris_IIrisCreativeFactory<winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory>::CreateInstance(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Services::Iris::IrisCreative,winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory>,
      a2,
      *a3);
    _InterlockedDecrement64(&qword_18082C138);
  }
  else
  {
    winrt::impl::consume_WindowsUdk_Services_Iris_IIrisCreativeFactory<winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory>::CreateInstance(
      &v6,
      a2,
      *a3);
  }
  if ( v6 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v6);
  return a2;
}
