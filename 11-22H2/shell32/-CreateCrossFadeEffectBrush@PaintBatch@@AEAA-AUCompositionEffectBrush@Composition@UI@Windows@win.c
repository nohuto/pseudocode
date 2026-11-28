/*
 * XREFs of ?CreateCrossFadeEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z @ 0x180053C24
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800C1CD8 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 * Callees:
 *     _anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_ @ 0x1800540DC (_anonymous_namespace_--CreateCompositionEffect_winrt--Microsoft--Internal--UI--Composition--Effe.c)
 *     ?CreateEffectFactory@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUIGraphicsEffect@Effects@Graphics@Windows@3@AEBU?$iterable@Uhstring@winrt@@@param@3@@Z @ 0x180054190 (-CreateEffectFactory@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Wi.c)
 *     ?Comment@?$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180054214 (-Comment@-$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBrush@Compositio.c)
 *     ??$make_scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@YA?A_PPEBQEBG0@Z @ 0x180054394 (--$make_scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@YA-A_PPEBQEBG0@Z.c)
 *     ??1?$iterable@Uhstring@winrt@@@param@winrt@@QEAA@XZ @ 0x180054624 (--1-$iterable@Uhstring@winrt@@@param@winrt@@QEAA@XZ.c)
 *     ?Name@?$consume_Windows_Graphics_Effects_IGraphicsEffect@UCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1800546C8 (-Name@-$consume_Windows_Graphics_Effects_IGraphicsEffect@UCrossFadeEffect@Effects@Composition@UI.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@?$factory_cache_entry@UCompositionEffectSourceParameter@Composition@UI@Windows@winrt@@UICompositionEffectSourceParameterFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@Z @ 0x1800BF9E8 (--$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@-$factory_cache_entry@UCompositionEffect.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800C28E0 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     ?CreateBrush@?$consume_Windows_UI_Composition_ICompositionEffectFactory@UICompositionEffectFactory@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800C2B40 (-CreateBrush@-$consume_Windows_UI_Composition_ICompositionEffectFactory@UICompositionEffectFacto.c)
 *     ?Create@?$consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1800C2CB8 (-Create@-$consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory@UICompositionE.c)
 *     ?SetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionBrush@Composition@UI@Windows@3@@Z @ 0x1800C2D34 (-SetSourceParameter@-$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffect.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall PaintBatch::CreateCrossFadeEffectBrush(
        __int64 a1,
        __int64 a2,
        void (__fastcall ****a3)(_QWORD, void *, const unsigned __int16 **),
        void (__fastcall ****a4)(_QWORD, void *, const unsigned __int16 **))
{
  const unsigned __int16 *v7; // r15
  __int64 v8; // rcx
  void (__fastcall ***v9)(_QWORD, void *, _QWORD *); // rbx
  __int64 v10; // rdx
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // rcx
  const unsigned __int16 *v14; // rbx
  const unsigned __int16 *v15; // rdx
  __int64 v16; // rdi
  int v17; // eax
  int v18; // eax
  __int64 v19; // rbx
  void (__fastcall ***v20)(_QWORD, void *, const unsigned __int16 **); // rcx
  void (__fastcall ***v21)(_QWORD, void *, const unsigned __int16 **); // rcx
  const unsigned __int16 *v23; // [rsp+28h] [rbp-D8h] BYREF
  const unsigned __int16 *v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  void (__fastcall ***v26)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v29; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE *v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h]
  _BYTE v32[24]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v33; // [rsp+88h] [rbp-78h]
  __int64 *v34; // [rsp+90h] [rbp-70h]
  __int64 *v35; // [rsp+98h] [rbp-68h]
  _BYTE v36[32]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v37[32]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v38[32]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v39[32]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v40[32]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v41[32]; // [rsp+140h] [rbp+40h] BYREF
  const unsigned __int16 *v42; // [rsp+160h] [rbp+60h] BYREF
  __int64 v43; // [rsp+168h] [rbp+68h] BYREF
  const unsigned __int16 *v44; // [rsp+170h] [rbp+70h] BYREF
  const unsigned __int16 *v45; // [rsp+178h] [rbp+78h] BYREF

  v31 = a1;
  v33 = a2;
  v7 = 0LL;
  anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_(&v25);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v38, L"Crossfade", 9uLL);
  winrt::impl::consume_Windows_Graphics_Effects_IGraphicsEffect<winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect>::Name(
    &v25,
    v38);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v36, L"source1", 7uLL);
  v29 = v36;
  v34 = &qword_180828868;
  _InterlockedIncrement64(&qword_180828868);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory> )
  {
    winrt::impl::consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory<winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::Create(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      &v26,
      v36);
    _InterlockedDecrement64(&qword_180828868);
  }
  else
  {
    _InterlockedDecrement64(&qword_180828868);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
      v8,
      &v26,
      &v29);
  }
  v9 = v26;
  if ( v26 )
  {
    v43 = 0LL;
    (**v26)(v26, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>, &v43);
    v10 = v43;
    v11 = v43;
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
  }
  v28 = v10;
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 72LL))(v25);
  if ( v12 < 0 )
    winrt::throw_hresult((unsigned int)v12);
  if ( v11 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v28);
  if ( v9 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v26);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v37, L"source2", 7uLL);
  v30 = v37;
  v35 = &qword_180828868;
  _InterlockedIncrement64(&qword_180828868);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory> )
  {
    winrt::impl::consume_Windows_UI_Composition_ICompositionEffectSourceParameterFactory<winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::Create(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      &v23,
      v37);
    _InterlockedDecrement64(&qword_180828868);
  }
  else
  {
    _InterlockedDecrement64(&qword_180828868);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
      v13,
      &v23,
      &v30);
  }
  v14 = v23;
  if ( v23 )
  {
    v42 = 0LL;
    (**(void (__fastcall ***)(const unsigned __int16 *, void *, const unsigned __int16 **))v23)(
      v23,
      &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>,
      &v42);
    v15 = v42;
    v7 = v42;
  }
  else
  {
    v15 = 0LL;
  }
  v24 = v15;
  v16 = v25;
  v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 88LL))(v25);
  if ( v17 < 0 )
    winrt::throw_hresult((unsigned int)v17);
  if ( v7 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
  if ( v14 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v23);
  v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 56LL))(v16);
  if ( v18 < 0 )
    winrt::throw_hresult((unsigned int)v18);
  v19 = *(_QWORD *)(v31 + 32);
  v24 = L"Crossfade.Weight";
  winrt::impl::make_scoped_input_iterable<winrt::hstring,unsigned short const * const *>(v32, &v24, &v25);
  v32[16] = 1;
  v42 = 0LL;
  (**(void (__fastcall ***)(__int64, void *, const unsigned __int16 **))v16)(
    v16,
    &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffect>,
    &v42);
  v23 = v42;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateEffectFactory(
    v19 + 24,
    &v27,
    &v23,
    v32);
  if ( v23 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v23);
  winrt::param::iterable<winrt::hstring>::~iterable<winrt::hstring>(v32);
  winrt::impl::consume_Windows_UI_Composition_ICompositionEffectFactory<winrt::Windows::UI::Composition::ICompositionEffectFactory>::CreateBrush(
    &v27,
    a2);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v39, L"Crossfade", 9uLL);
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
    a2,
    v39);
  v20 = *a3;
  if ( *a3 )
  {
    v44 = 0LL;
    (**v20)(v20, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v44);
    v23 = v44;
  }
  else
  {
    v23 = 0LL;
  }
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v40, L"source1", 7uLL);
  winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
    a2,
    v40,
    &v23);
  if ( v23 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v23);
  v21 = *a4;
  if ( *a4 )
  {
    v45 = 0LL;
    (**v21)(v21, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v45);
    v23 = v45;
  }
  else
  {
    v23 = 0LL;
  }
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v41, L"source2", 7uLL);
  winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
    a2,
    v41,
    &v23);
  if ( v23 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v23);
  if ( v27 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v27);
  winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v25);
  return a2;
}
