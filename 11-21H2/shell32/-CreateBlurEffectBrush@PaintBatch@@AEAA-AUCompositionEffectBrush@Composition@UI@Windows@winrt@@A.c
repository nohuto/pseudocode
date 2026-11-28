/*
 * XREFs of ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z @ 0x18006AA3C
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z @ 0x18006AF10 (-ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ??$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@?$factory_cache_entry@UCompositionEffectSourceParameter@Composition@UI@Windows@winrt@@UICompositionEffectSourceParameterFactory@2345@@impl@winrt@@QEAA?AUCompositionEffectSourceParameter@Composition@UI@Windows@2@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@Z @ 0x180051E84 (--$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@-$factory_cache_entry@UCompositionEffect.c)
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x180053108 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     ?Create@?$consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUCompositionEffectSourceParameter@Composition@UI@Windows@3@AEBUhstring@param@3@@Z @ 0x1800535C0 (-Create@-$consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory@UICompositionE.c)
 *     _anonymous_namespace_::GetQualityDownscaleFactor @ 0x18006B6D4 (_anonymous_namespace_--GetQualityDownscaleFactor.c)
 *     _anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_ @ 0x1800E13B4 (_anonymous_namespace_--CreateCompositionEffect_winrt--Microsoft--Internal--UI--Comp_ea_1800E13B4.c)
 *     ?CreateBrush@?$consume_Windows_UI_Composition_ICompositionEffectFactory@UICompositionEffectFactory@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUCompositionEffectBrush@Composition@UI@Windows@3@XZ @ 0x1800E8930 (-CreateBrush@-$consume_Windows_UI_Composition_ICompositionEffectFactory@UICompositionEffectFacto.c)
 *     ?CreateEffectFactory@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUCompositionEffectFactory@Composition@UI@Windows@3@AEBUIGraphicsEffect@Effects@Graphics@73@@Z @ 0x1800E9C70 (-CreateEffectFactory@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Comp_ea_1800E9C70.c)
 *     ?SetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAXAEBUhstring@param@3@AEBUCompositionBrush@Composition@UI@Windows@3@@Z @ 0x1800EACE0 (-SetSourceParameter@-$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffect.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall PaintBatch::CreateBlurEffectBrush(
        __int64 a1,
        __int64 a2,
        void (__fastcall ****a3)(_QWORD, void *, _QWORD))
{
  __int64 v6; // rbx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  int v10; // r14d
  void (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v12; // rbx
  void (__fastcall ***v13)(_QWORD, void *, _QWORD); // rsi
  int v14; // eax
  __int64 v15; // rbx
  void (__fastcall ***v16)(_QWORD, void *, _QWORD); // rcx
  void (__fastcall ***v18)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-99h] BYREF
  __int64 v19; // [rsp+30h] [rbp-91h]
  __int64 v20; // [rsp+38h] [rbp-89h] BYREF
  void (__fastcall ***v21)(_QWORD, void *, _QWORD); // [rsp+40h] [rbp-81h] BYREF
  _QWORD v22[3]; // [rsp+48h] [rbp-79h] BYREF
  _QWORD v23[4]; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v24[32]; // [rsp+80h] [rbp-41h] BYREF
  void (__fastcall ***v25)(_QWORD, void *, __int64 *); // [rsp+A0h] [rbp-21h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-19h] BYREF
  void (__fastcall ***v27)(_QWORD, void *, __int64 *); // [rsp+B0h] [rbp-11h] BYREF

  v22[1] = a2;
  LODWORD(v19) = 0;
  anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_(&v21);
  v6 = (__int64)v21;
  v7 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, void *, _QWORD), _QWORD))(*v21)[9])(v21, 0LL);
  if ( v7 < 0 )
    winrt::throw_hresult((unsigned int)v7);
  anonymous_namespace_::GetQualityDownscaleFactor();
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
  if ( v8 < 0 )
    winrt::throw_hresult((unsigned int)v8);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v23, L"source", 6LL);
  v22[0] = v23;
  v22[2] = &qword_180759108;
  _InterlockedIncrement64(&qword_180759108);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory> )
  {
    winrt::impl::consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory<winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::Create(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      &v18,
      v23);
    LODWORD(v19) = 6;
    _InterlockedDecrement64(&qword_180759108);
    v10 = 6;
  }
  else
  {
    _InterlockedDecrement64(&qword_180759108);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
      v9,
      (__int64)&v18,
      v22);
    v10 = 2;
    LODWORD(v19) = 2;
  }
  v11 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
  if ( v18 )
  {
    v26 = 0LL;
    (**v18)(v18, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>, &v26);
    v12 = v26;
  }
  else
  {
    v12 = 0LL;
  }
  v25 = (void (__fastcall ***)(_QWORD, void *, __int64 *))v12;
  v13 = v21;
  v14 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, void *, _QWORD), __int64))(*v21)[13])(v21, v12);
  if ( v14 < 0 )
    winrt::throw_hresult((unsigned int)v14);
  if ( v12 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v25);
  if ( v11 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v18);
  v15 = *(_QWORD *)(a1 + 32);
  v25 = 0LL;
  (**v13)(v13, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffect>, &v25);
  v18 = v25;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateEffectFactory(
    v15 + 24,
    &v20,
    &v18);
  if ( v18 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v18);
  winrt::impl::consume_Windows_UI_Composition_ICompositionEffectFactory<winrt::Windows::UI::Composition::ICompositionEffectFactory>::CreateBrush(
    &v20,
    a2);
  LODWORD(v19) = v10 | 1;
  v16 = *a3;
  if ( *a3 )
  {
    v27 = 0LL;
    (**v16)(v16, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v27);
    v18 = v27;
  }
  else
  {
    v18 = 0LL;
  }
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v24, L"source", 6LL);
  winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
    a2,
    v24,
    &v18);
  if ( v18 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v18);
  if ( v20 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v20);
  winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v21);
  return a2;
}
