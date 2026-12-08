/*
 * XREFs of ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 * Callees:
 *     ??$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@?$factory_cache_entry@UCompositionEffectSourceParameter@Composition@UI@Windows@winrt@@UICompositionEffectSourceParameterFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@Z
 *     ?Create@?$consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?CreateBrush@?$consume_Windows_UI_Composition_ICompositionEffectFactory@UICompositionEffectFactory@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateEffectFactory@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUIGraphicsEffect@Effects@Graphics@Windows@3@@Z
 *     ?SetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionBrush@Composition@UI@Windows@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_
 *     _anonymous_namespace_::GetQualityDownscaleFactor
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=9
_QWORD *__fastcall PaintBatch::CreateBlurEffectBrush(
        __int64 a1,
        struct IInspectable *a2,
        void (__fastcall ****a3)(_QWORD, void *, _QWORD),
        __int64 a4)
{
  __int64 v7; // rbx
  signed int v8; // eax
  signed int v9; // eax
  __int64 v10; // rcx
  int v11; // esi
  void (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v13; // rdx
  __int64 v14; // r15
  void (__fastcall ***v15)(_QWORD, void *, _QWORD); // rdi
  signed int v16; // eax
  __int64 v17; // rbx
  void (__fastcall ***v18)(_QWORD, void *, _QWORD); // rcx
  void (__fastcall ***v20)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-99h] BYREF
  __int64 v21; // [rsp+30h] [rbp-91h]
  __int64 v22; // [rsp+38h] [rbp-89h] BYREF
  void (__fastcall ***v23)(_QWORD, void *, _QWORD); // [rsp+40h] [rbp-81h] BYREF
  _QWORD *v24[3]; // [rsp+48h] [rbp-79h] BYREF
  _QWORD v25[4]; // [rsp+60h] [rbp-61h] BYREF
  _QWORD v26[4]; // [rsp+80h] [rbp-41h] BYREF
  void (__fastcall ***v27)(_QWORD, void *, __int64 *); // [rsp+A0h] [rbp-21h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-19h] BYREF
  void (__fastcall ***v29)(_QWORD, void *, __int64 *); // [rsp+B0h] [rbp-11h] BYREF

  v24[1] = &a2->lpVtbl;
  LODWORD(v21) = 0;
  anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_(&v23);
  v7 = (__int64)v23;
  v8 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, void *, _QWORD), _QWORD))(*v23)[9])(v23, 0LL);
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8);
  }
  anonymous_namespace_::GetQualityDownscaleFactor();
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9);
  }
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"source", 6);
  v24[0] = v25;
  v24[2] = &qword_180828838;
  _InterlockedIncrement64(&qword_180828838);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory> )
  {
    winrt::impl::consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory<winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::Create(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      &v20,
      v25);
    LODWORD(v21) = 6;
    _InterlockedDecrement64(&qword_180828838);
    v11 = 6;
  }
  else
  {
    _InterlockedDecrement64(&qword_180828838);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
      v10,
      &v20,
      v24);
    v11 = 2;
    LODWORD(v21) = 2;
  }
  v12 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v20;
  if ( v20 )
  {
    v28 = 0LL;
    (**v20)(v20, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>, &v28);
    v13 = v28;
    v14 = v28;
  }
  else
  {
    v13 = 0LL;
    v14 = 0LL;
  }
  v27 = (void (__fastcall ***)(_QWORD, void *, __int64 *))v13;
  v15 = v23;
  v16 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, void *, _QWORD)))(*v23)[13])(v23);
  if ( v16 < 0 )
  {
    winrt::throw_hresult(v16);
  }
  if ( v14 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v27);
  }
  if ( v12 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v20);
  }
  v17 = *(_QWORD *)(a1 + 32);
  v27 = 0LL;
  (**v15)(v15, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffect>, &v27);
  v20 = v27;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateEffectFactory(
    (__int64 *)(v17 + 24),
    &v22,
    &v20);
  if ( v20 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v20);
  }
  winrt::impl::consume_Windows_UI_Composition_ICompositionEffectFactory<winrt::Windows::UI::Composition::ICompositionEffectFactory>::CreateBrush(
    &v22,
    a2);
  LODWORD(v21) = v11 | 1;
  v18 = *a3;
  if ( *a3 )
  {
    v29 = 0LL;
    (**v18)(v18, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v29);
    v20 = v29;
  }
  else
  {
    v20 = 0LL;
  }
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v26, L"source", 6);
  winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
    a2,
    v26,
    &v20);
  if ( v20 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v20);
  }
  if ( v22 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v22);
  }
  winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v23);
  return &a2->lpVtbl;
}
