/*
 * XREFs of ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z @ 0x1800C1880
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800C1CD8 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@?$factory_cache_entry@UCompositionEffectSourceParameter@Composition@UI@Windows@winrt@@UICompositionEffectSourceParameterFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@Z @ 0x1800BF9E8 (--$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@-$factory_cache_entry@UCompositionEffect.c)
 *     _anonymous_namespace_::GetQualityDownscaleFactor @ 0x1800C26D4 (_anonymous_namespace_--GetQualityDownscaleFactor.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800C28E0 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     ?CreateEffectFactory@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUIGraphicsEffect@Effects@Graphics@Windows@3@@Z @ 0x1800C2A14 (-CreateEffectFactory@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Comp_ea_1800C2A14.c)
 *     ?CreateBrush@?$consume_Windows_UI_Composition_ICompositionEffectFactory@UICompositionEffectFactory@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800C2B40 (-CreateBrush@-$consume_Windows_UI_Composition_ICompositionEffectFactory@UICompositionEffectFacto.c)
 *     ?Create@?$consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1800C2CB8 (-Create@-$consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory@UICompositionE.c)
 *     ?SetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionBrush@Composition@UI@Windows@3@@Z @ 0x1800C2D34 (-SetSourceParameter@-$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffect.c)
 *     _anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_ @ 0x1800C3388 (_anonymous_namespace_--CreateCompositionEffect_winrt--Microsoft--Internal--UI--Comp_ea_1800C3388.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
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
  int v10; // esi
  void (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v12; // rdx
  __int64 v13; // r15
  void (__fastcall ***v14)(_QWORD, void *, _QWORD); // rdi
  int v15; // eax
  __int64 v16; // rbx
  void (__fastcall ***v17)(_QWORD, void *, _QWORD); // rcx
  void (__fastcall ***v19)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-99h] BYREF
  __int64 v20; // [rsp+30h] [rbp-91h]
  __int64 v21; // [rsp+38h] [rbp-89h] BYREF
  void (__fastcall ***v22)(_QWORD, void *, _QWORD); // [rsp+40h] [rbp-81h] BYREF
  _QWORD v23[3]; // [rsp+48h] [rbp-79h] BYREF
  _BYTE v24[32]; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v25[32]; // [rsp+80h] [rbp-41h] BYREF
  void (__fastcall ***v26)(_QWORD, void *, __int64 *); // [rsp+A0h] [rbp-21h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-19h] BYREF
  void (__fastcall ***v28)(_QWORD, void *, __int64 *); // [rsp+B0h] [rbp-11h] BYREF

  v23[1] = a2;
  LODWORD(v20) = 0;
  anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_(&v22);
  v6 = (__int64)v22;
  v7 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, void *, _QWORD), _QWORD))(*v22)[9])(v22, 0LL);
  if ( v7 < 0 )
    winrt::throw_hresult((unsigned int)v7);
  anonymous_namespace_::GetQualityDownscaleFactor();
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
  if ( v8 < 0 )
    winrt::throw_hresult((unsigned int)v8);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v24, L"source", 6uLL);
  v23[0] = v24;
  v23[2] = &qword_180828868;
  _InterlockedIncrement64(&qword_180828868);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory> )
  {
    winrt::impl::consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory<winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::Create(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      &v19,
      v24);
    LODWORD(v20) = 6;
    _InterlockedDecrement64(&qword_180828868);
    v10 = 6;
  }
  else
  {
    _InterlockedDecrement64(&qword_180828868);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
      v9,
      (__int64)&v19,
      v23);
    v10 = 2;
    LODWORD(v20) = 2;
  }
  v11 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v19;
  if ( v19 )
  {
    v27 = 0LL;
    (**v19)(v19, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>, &v27);
    v12 = v27;
    v13 = v27;
  }
  else
  {
    v12 = 0LL;
    v13 = 0LL;
  }
  v26 = (void (__fastcall ***)(_QWORD, void *, __int64 *))v12;
  v14 = v22;
  v15 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, void *, _QWORD)))(*v22)[13])(v22);
  if ( v15 < 0 )
    winrt::throw_hresult((unsigned int)v15);
  if ( v13 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v26);
  if ( v11 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v19);
  v16 = *(_QWORD *)(a1 + 32);
  v26 = 0LL;
  (**v14)(v14, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffect>, &v26);
  v19 = v26;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateEffectFactory(
    v16 + 24,
    &v21,
    &v19);
  if ( v19 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v19);
  winrt::impl::consume_Windows_UI_Composition_ICompositionEffectFactory<winrt::Windows::UI::Composition::ICompositionEffectFactory>::CreateBrush(
    &v21,
    a2);
  LODWORD(v20) = v10 | 1;
  v17 = *a3;
  if ( *a3 )
  {
    v28 = 0LL;
    (**v17)(v17, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v28);
    v19 = v28;
  }
  else
  {
    v19 = 0LL;
  }
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"source", 6uLL);
  winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
    a2,
    v25,
    &v19);
  if ( v19 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v19);
  if ( v21 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v21);
  winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v22);
  return a2;
}
