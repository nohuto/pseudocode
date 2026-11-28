/*
 * XREFs of ??$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@?$factory_cache_entry@UCompositionEffectSourceParameter@Composition@UI@Windows@winrt@@UICompositionEffectSourceParameterFactory@2345@@impl@winrt@@QEAA?AUCompositionEffectSourceParameter@Composition@UI@Windows@2@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@Z @ 0x180051E84
 * Callers:
 *     ?CreateCrossFadeEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z @ 0x18004FF30 (-CreateCrossFadeEffectBrush@PaintBatch@@AEAA-AUCompositionEffectBrush@Composition@UI@Windows@win.c)
 *     ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z @ 0x18006AA3C (-CreateBlurEffectBrush@PaintBatch@@AEAA-AUCompositionEffectBrush@Composition@UI@Windows@winrt@@A.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x180053108 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     ??$get_activation_factory@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@winrt@@@winrt@@YA?AUICompositionEffectSourceParameterFactory@Composition@UI@Windows@0@AEBUhstring@param@0@@Z @ 0x1800531B0 (--$get_activation_factory@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@winrt.c)
 *     ?Create@?$consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUCompositionEffectSourceParameter@Composition@UI@Windows@3@AEBUhstring@param@3@@Z @ 0x1800535C0 (-Create@-$consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory@UICompositionE.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x18010C4C1 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rax
  char v6; // di
  void (__fastcall ***v8)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  _QWORD v9[2]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v10[32]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h] BYREF

  v9[0] = a2;
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v10,
    L"Windows.UI.Composition.CompositionEffectSourceParameter",
    0x37uLL);
  winrt::get_activation_factory<winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>(&v8, v10);
  if ( v8 )
  {
    v11 = 0LL;
    (**v8)(v8, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v11);
    v5 = v11;
    v9[0] = v11;
    if ( v11 )
    {
      v6 = 1;
      goto LABEL_4;
    }
  }
  else
  {
    v5 = 0LL;
    v9[0] = 0LL;
  }
  v6 = 0;
LABEL_4:
  if ( v5 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(v9);
  if ( v6 )
  {
    v9[1] = &qword_180759108;
    _InterlockedIncrement64(&qword_180759108);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
            (signed __int64)v8,
            0LL) )
    {
      v8 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &ListEntry);
    }
    winrt::impl::consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory<winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::Create(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      a2,
      *a3);
    _InterlockedDecrement64(&qword_180759108);
  }
  else
  {
    winrt::impl::consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory<winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::Create(
      &v8,
      a2,
      *a3);
  }
  if ( v8 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v8);
  return a2;
}
