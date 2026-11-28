/*
 * XREFs of ??$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@?$factory_cache_entry@UCompositionEffectSourceParameter@Composition@UI@Windows@winrt@@UICompositionEffectSourceParameterFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@Z @ 0x1800BF2B8
 * Callers:
 *     ?CreateCrossFadeEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z @ 0x180053994 (-CreateCrossFadeEffectBrush@PaintBatch@@AEAA-AUCompositionEffectBrush@Composition@UI@Windows@win.c)
 *     ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z @ 0x1800C1150 (-CreateBlurEffectBrush@PaintBatch@@AEAA-AUCompositionEffectBrush@Composition@UI@Windows@winrt@@A.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$get_activation_factory@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@winrt@@@winrt@@YA?AUICompositionEffectSourceParameterFactory@Composition@UI@Windows@0@AEBUhstring@param@0@@Z @ 0x1800C08E4 (--$get_activation_factory@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@winrt.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800C21B0 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     ?Create@?$consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1800C2588 (-Create@-$consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory@UICompositionE.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1800F206D (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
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
    L"Windows.UI.Composition.CompositionEffectSourceParameter",
    0x37uLL);
  winrt::get_activation_factory<winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>(&v6, v8);
  if ( v6 && (v9 = 0LL, (**v6)(v6, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v9), (v7[0] = v9) != 0) )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v7);
    v7[2] = (__int64)&qword_180828838;
    _InterlockedIncrement64(&qword_180828838);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
            (signed __int64)v6,
            0LL) )
    {
      v6 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180828840);
    }
    winrt::impl::consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory<winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::Create(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      a2,
      *a3);
    _InterlockedDecrement64(&qword_180828838);
  }
  else
  {
    winrt::impl::consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory<winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::Create(
      &v6,
      a2,
      *a3);
  }
  if ( v6 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v6);
  return a2;
}
