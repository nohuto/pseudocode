/*
 * XREFs of ?CreateCrossFadeEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z @ 0x18004FF30
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z @ 0x18006AF10 (-ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ?Name@?$consume_Windows_Graphics_Effects_IGraphicsEffect@UCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@@impl@winrt@@QEBAXAEBUhstring@param@3@@Z @ 0x1800503E8 (-Name@-$consume_Windows_Graphics_Effects_IGraphicsEffect@UCrossFadeEffect@Effects@Composition@UI.c)
 *     ??$make_scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@YA?AU?$pair@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@PEAUinput_scope@impl@5@@std@@PEBQEBG0@Z @ 0x180050488 (--$make_scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@YA-AU-$pair@U-$IIterable@Uhstr.c)
 *     ?Comment@?$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAXAEBUhstring@param@3@@Z @ 0x180050614 (-Comment@-$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBru_ea_180050614.c)
 *     ??1?$iterable@Uhstring@winrt@@@param@winrt@@QEAA@XZ @ 0x1800506B4 (--1-$iterable@Uhstring@winrt@@@param@winrt@@QEAA@XZ.c)
 *     ?CreateEffectFactory@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUCompositionEffectFactory@Composition@UI@Windows@3@AEBUIGraphicsEffect@Effects@Graphics@73@AEBU?$iterable@Uhstring@winrt@@@param@3@@Z @ 0x1800506EC (-CreateEffectFactory@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Wi.c)
 *     _anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_ @ 0x180050770 (_anonymous_namespace_--CreateCompositionEffect_winrt--Microsoft--Internal--UI--Composition--Effe.c)
 *     ??$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@?$factory_cache_entry@UCompositionEffectSourceParameter@Composition@UI@Windows@winrt@@UICompositionEffectSourceParameterFactory@2345@@impl@winrt@@QEAA?AUCompositionEffectSourceParameter@Composition@UI@Windows@2@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@Z @ 0x180051E84 (--$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@-$factory_cache_entry@UCompositionEffect.c)
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x180053108 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     ?Create@?$consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUCompositionEffectSourceParameter@Composition@UI@Windows@3@AEBUhstring@param@3@@Z @ 0x1800535C0 (-Create@-$consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory@UICompositionE.c)
 *     ?CreateBrush@?$consume_Windows_UI_Composition_ICompositionEffectFactory@UICompositionEffectFactory@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUCompositionEffectBrush@Composition@UI@Windows@3@XZ @ 0x1800E8930 (-CreateBrush@-$consume_Windows_UI_Composition_ICompositionEffectFactory@UICompositionEffectFacto.c)
 *     ?SetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAXAEBUhstring@param@3@AEBUCompositionBrush@Composition@UI@Windows@3@@Z @ 0x1800EACE0 (-SetSourceParameter@-$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffect.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall PaintBatch::CreateCrossFadeEffectBrush(
        __int64 a1,
        __int64 a2,
        void (__fastcall ****a3)(_QWORD, void *, const unsigned __int16 **),
        void (__fastcall ****a4)(_QWORD, void *, const unsigned __int16 **))
{
  __int64 v7; // rcx
  void (__fastcall ***v8)(_QWORD, void *, _QWORD *); // rdi
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rcx
  const unsigned __int16 *v12; // rdi
  const unsigned __int16 *v13; // rbx
  __int64 v14; // rsi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rbx
  void (__fastcall ***v18)(_QWORD, void *, const unsigned __int16 **); // rcx
  void (__fastcall ***v19)(_QWORD, void *, const unsigned __int16 **); // rcx
  const unsigned __int16 *v21; // [rsp+28h] [rbp-D8h] BYREF
  const unsigned __int16 *v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  void (__fastcall ***v24)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v27; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE *v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h]
  _BYTE v30[24]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+88h] [rbp-78h]
  __int64 *v32; // [rsp+90h] [rbp-70h]
  __int64 *v33; // [rsp+98h] [rbp-68h]
  _BYTE v34[32]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v35[32]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v36[32]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v37[32]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v38[32]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v39[32]; // [rsp+140h] [rbp+40h] BYREF
  const unsigned __int16 *v40; // [rsp+160h] [rbp+60h] BYREF
  __int64 v41; // [rsp+168h] [rbp+68h] BYREF
  const unsigned __int16 *v42; // [rsp+170h] [rbp+70h] BYREF
  const unsigned __int16 *v43; // [rsp+178h] [rbp+78h] BYREF

  v29 = a1;
  v31 = a2;
  anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_(&v23);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v36, L"Crossfade", 9uLL);
  winrt::impl::consume_Windows_Graphics_Effects_IGraphicsEffect<winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect>::Name(
    &v23,
    v36);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v34, L"source1", 7uLL);
  v27 = v34;
  v32 = &qword_180759108;
  _InterlockedIncrement64(&qword_180759108);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory> )
  {
    winrt::impl::consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory<winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::Create(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      &v24,
      v34);
    _InterlockedDecrement64(&qword_180759108);
  }
  else
  {
    _InterlockedDecrement64(&qword_180759108);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
      v7,
      &v24,
      &v27);
  }
  v8 = v24;
  if ( v24 )
  {
    v41 = 0LL;
    (**v24)(v24, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>, &v41);
    v9 = v41;
  }
  else
  {
    v9 = 0LL;
  }
  v26 = v9;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 72LL))(v23, v9);
  if ( v10 < 0 )
    winrt::throw_hresult((unsigned int)v10);
  if ( v9 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v26);
  if ( v8 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v24);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v35, L"source2", 7uLL);
  v28 = v35;
  v33 = &qword_180759108;
  _InterlockedIncrement64(&qword_180759108);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory> )
  {
    winrt::impl::consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory<winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::Create(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      &v21,
      v35);
    _InterlockedDecrement64(&qword_180759108);
  }
  else
  {
    _InterlockedDecrement64(&qword_180759108);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
      v11,
      &v21,
      &v28);
  }
  v12 = v21;
  if ( v21 )
  {
    v40 = 0LL;
    (**(void (__fastcall ***)(const unsigned __int16 *, void *, const unsigned __int16 **))v21)(
      v21,
      &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>,
      &v40);
    v13 = v40;
  }
  else
  {
    v13 = 0LL;
  }
  v22 = v13;
  v14 = v23;
  v15 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v23 + 88LL))(v23, v13);
  if ( v15 < 0 )
    winrt::throw_hresult((unsigned int)v15);
  if ( v13 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v22);
  if ( v12 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v21);
  v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 56LL))(v14);
  if ( v16 < 0 )
    winrt::throw_hresult((unsigned int)v16);
  v17 = *(_QWORD *)(v29 + 32);
  v22 = L"Crossfade.Weight";
  winrt::impl::make_scoped_input_iterable<winrt::hstring,unsigned short const * const *>(v30, &v22, &v23);
  v30[16] = 1;
  v40 = 0LL;
  (**(void (__fastcall ***)(__int64, void *, const unsigned __int16 **))v14)(
    v14,
    &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffect>,
    &v40);
  v21 = v40;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateEffectFactory(
    v17 + 24,
    &v25,
    &v21,
    v30);
  if ( v21 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v21);
  winrt::param::iterable<winrt::hstring>::~iterable<winrt::hstring>(v30);
  winrt::impl::consume_Windows_UI_Composition_ICompositionEffectFactory<winrt::Windows::UI::Composition::ICompositionEffectFactory>::CreateBrush(
    &v25,
    a2);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v37, L"Crossfade", 9uLL);
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
    a2,
    v37);
  v18 = *a3;
  if ( *a3 )
  {
    v42 = 0LL;
    (**v18)(v18, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v42);
    v21 = v42;
  }
  else
  {
    v21 = 0LL;
  }
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v38, L"source1", 7uLL);
  winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
    a2,
    v38,
    &v21);
  if ( v21 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v21);
  v19 = *a4;
  if ( *a4 )
  {
    v43 = 0LL;
    (**v19)(v19, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v43);
    v21 = v43;
  }
  else
  {
    v21 = 0LL;
  }
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v39, L"source2", 7uLL);
  winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
    a2,
    v39,
    &v21);
  if ( v21 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v21);
  if ( v25 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v25);
  winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v23);
  return a2;
}
