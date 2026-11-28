/*
 * XREFs of ?CreateCrossFadeAnimation@PaintBatch@@AEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@XZ @ 0x180045B1C
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z @ 0x18006AF10 (-ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z.c)
 * Callees:
 *     _anonymous_namespace_::GetTransitionAnimationDuration @ 0x1800452CC (_anonymous_namespace_--GetTransitionAnimationDuration.c)
 *     ?Duration@?$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAXAEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z @ 0x180045CB8 (-Duration@-$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Compositi.c)
 *     ?CreateLinearEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AULinearEasingFunction@Composition@UI@Windows@3@XZ @ 0x180045D58 (-CreateLinearEasingFunction@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Compositio.c)
 *     ?CreateScalarKeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUScalarKeyFrameAnimation@Composition@UI@Windows@3@XZ @ 0x180045DD0 (-CreateScalarKeyFrameAnimation@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composi.c)
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall PaintBatch::CreateCrossFadeAnimation(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  void (__fastcall ***v6)(_QWORD, void *, __int64 *); // rdi
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rbx
  int v12; // eax
  _QWORD v14[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF

  v14[1] = a2;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScalarKeyFrameAnimation(*(_QWORD *)(a1 + 32) + 24LL);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateLinearEasingFunction(
    *(_QWORD *)(a1 + 32) + 24LL,
    v14);
  v6 = (void (__fastcall ***)(_QWORD, void *, __int64 *))v14[0];
  if ( v14[0] )
  {
    v16 = 0LL;
    (**(void (__fastcall ***)(_QWORD, void *, __int64 *))v14[0])(
      v14[0],
      &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>,
      &v16);
    v7 = v16;
  }
  else
  {
    v7 = 0LL;
  }
  v15 = v7;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*a2 + 56LL))(*a2, v4, v5, v7);
  if ( v8 < 0 )
    winrt::throw_hresult((unsigned int)v8);
  if ( v7 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v15);
  if ( v6 )
  {
    v15 = 0LL;
    (**v6)(v6, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>, &v15);
    v11 = v15;
  }
  else
  {
    v11 = 0LL;
  }
  v16 = v11;
  v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*a2 + 56LL))(*a2, v9, v10, v11);
  if ( v12 < 0 )
    winrt::throw_hresult((unsigned int)v12);
  if ( v11 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v16);
  v15 = 10000LL * *anonymous_namespace_::GetTransitionAnimationDuration((unsigned int *)&v16);
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    a2,
    &v15);
  if ( v6 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(v14);
  return a2;
}
