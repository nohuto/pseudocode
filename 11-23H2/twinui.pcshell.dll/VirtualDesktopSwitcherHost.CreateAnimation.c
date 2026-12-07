/*
 * XREFs of ?CreateAnimation@VirtualDesktopSwitcherHost@@AEAA?AV?$tuple@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@UCompositor@2345@@std@@AEBM0AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@3@AEBU_GUID@@AEBUfloat2@Numerics@Foundation@Windows@winrt@@3@Z
 * Callers:
 *     ?StartDismissAnimation@VirtualDesktopSwitcherHost@@AEAAXXZ
 *     ?StartInvokeAnimation@VirtualDesktopSwitcherHost@@AEAAXXZ
 * Callees:
 *     ??$call@AEAV_lambda_03a02509df9e18a447667afbdd5db963_@@@?$factory_cache_entry@UElementCompositionPreview@Hosting@Xaml@UI@Windows@winrt@@UIElementCompositionPreviewStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_03a02509df9e18a447667afbdd5db963_@@@Z
 *     ??$call@AEAV_lambda_811875b78a717298a9deed537a9b1783_@@@?$factory_cache_entry@UElementCompositionPreview@Hosting@Xaml@UI@Windows@winrt@@UIElementCompositionPreviewStatics2@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_811875b78a717298a9deed537a9b1783_@@@Z
 *     ??$call_factory@UCompositionAnimation@Composition@UI@WindowsUdk@winrt@@UICompositionAnimationStatics@2345@V_lambda_c893b0be85f95fa79319d83703904477_@@@impl@winrt@@YA?A_P$$QEAV_lambda_c893b0be85f95fa79319d83703904477_@@@Z
 *     ??$from_cx@UUIElement@Xaml@UI@Windows@winrt@@@@YA?AUUIElement@Xaml@UI@Windows@winrt@@PE$AAVObject@Platform@@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@UVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateCubicBezierEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@0@Z
 *     ?CreateScalarKeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Duration@?$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?GetElementVisual@?$consume_Windows_UI_Xaml_Hosting_IElementCompositionPreviewStatics@UIElementCompositionPreviewStatics@Hosting@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUUIElement@Xaml@UI@Windows@3@@Z
 *     ?InsertKeyFrame@?$consume_Windows_UI_Composition_IScalarKeyFrameAnimation@UIScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MM@Z
 *     ?InsertKeyFrame@?$consume_Windows_UI_Composition_IScalarKeyFrameAnimation@UIScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MMAEBUCompositionEasingFunction@Composition@UI@Windows@3@@Z
 *     ?Target@?$consume_Windows_UI_Composition_ICompositionAnimation2@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=11
_QWORD *__fastcall VirtualDesktopSwitcherHost::CreateAnimation(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        int *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rbx
  _QWORD *v16; // rdx
  __int64 v17; // r8
  signed int v18; // eax
  char v19; // r8
  __int16 v20; // dx
  __int16 v21; // cx
  void (__fastcall ***v22)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v23; // rdi
  char v25; // [rsp+20h] [rbp-D1h] BYREF
  void (__fastcall ***v26)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-C9h] BYREF
  __int64 v27; // [rsp+30h] [rbp-C1h] BYREF
  __int64 v28; // [rsp+38h] [rbp-B9h] BYREF
  __int64 v29; // [rsp+40h] [rbp-B1h] BYREF
  __int64 v30; // [rsp+48h] [rbp-A9h] BYREF
  void (__fastcall ***v31)(_QWORD, void *, __int64 *); // [rsp+50h] [rbp-A1h] BYREF
  __int64 v32; // [rsp+58h] [rbp-99h] BYREF
  __int64 v33; // [rsp+60h] [rbp-91h] BYREF
  __int64 v34; // [rsp+68h] [rbp-89h] BYREF
  __int64 v35; // [rsp+70h] [rbp-81h] BYREF
  _QWORD *v36; // [rsp+78h] [rbp-79h] BYREF
  _QWORD *v37[2]; // [rsp+88h] [rbp-69h] BYREF
  _QWORD v38[4]; // [rsp+98h] [rbp-59h] BYREF
  _QWORD v39[4]; // [rsp+B8h] [rbp-39h] BYREF
  int v40; // [rsp+D8h] [rbp-19h] BYREF
  __int16 v41; // [rsp+DCh] [rbp-15h]
  __int16 v42; // [rsp+DEh] [rbp-13h]
  char v43; // [rsp+E0h] [rbp-11h]
  char v44; // [rsp+E1h] [rbp-10h]
  char v45; // [rsp+E2h] [rbp-Fh]
  char v46; // [rsp+E3h] [rbp-Eh]
  char v47; // [rsp+E4h] [rbp-Dh]
  char v48; // [rsp+E5h] [rbp-Ch]
  char v49; // [rsp+E6h] [rbp-Bh]
  char v50; // [rsp+E7h] [rbp-Ah]

  v36 = a2;
  v10 = from_cx<winrt::Windows::UI::Xaml::UIElement>(
          &v32,
          *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 168));
  v36 = v10;
  v38[2] = &qword_180991708;
  _InterlockedIncrement64(&qword_180991708);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview,winrt::Windows::UI::Xaml::Hosting::IElementCompositionPreviewStatics> )
  {
    winrt::impl::consume_Windows_UI_Xaml_Hosting_IElementCompositionPreviewStatics<winrt::Windows::UI::Xaml::Hosting::IElementCompositionPreviewStatics>::GetElementVisual(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview,winrt::Windows::UI::Xaml::Hosting::IElementCompositionPreviewStatics>,
      &v29,
      v10);
    _InterlockedDecrement64(&qword_180991708);
  }
  else
  {
    _InterlockedDecrement64(&qword_180991708);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview,winrt::Windows::UI::Xaml::Hosting::IElementCompositionPreviewStatics>::call<_lambda_03a02509df9e18a447667afbdd5db963_ &>(
      (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))&qword_180991708,
      &v29,
      &v36);
  }
  if ( v32 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v32);
  }
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::Compositor(
    &v29,
    &v28);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateCubicBezierEasingFunction(
    &v28,
    &v31,
    a7,
    a8);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScalarKeyFrameAnimation(
    &v28,
    &v26);
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    &v26,
    v11,
    v12);
  if ( v31 )
  {
    v33 = 0LL;
    (**v31)(v31, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEasingFunction>, &v33);
    v15 = v33;
    v30 = v33;
  }
  else
  {
    v30 = 0LL;
    v15 = 0LL;
  }
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    &v26,
    v13,
    v14,
    &v30);
  if ( v15 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v30);
  }
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    (__int64 *)&v26,
    a5);
  v39[0] = qword_18098F290;
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation2<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Target(
    (__int64 *)&v26,
    v39);
  v16 = from_cx<winrt::Windows::UI::Xaml::UIElement>(
          &v34,
          *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 168));
  v25 = 1;
  v37[0] = v16;
  v37[1] = &v25;
  v38[3] = &qword_180991728;
  _InterlockedIncrement64(&qword_180991728);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview,winrt::Windows::UI::Xaml::Hosting::IElementCompositionPreviewStatics2> )
  {
    LOBYTE(v17) = v25;
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview,winrt::Windows::UI::Xaml::Hosting::IElementCompositionPreviewStatics2>
                                                              + 64LL))(
            winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview,winrt::Windows::UI::Xaml::Hosting::IElementCompositionPreviewStatics2>,
            *v16,
            v17);
    if ( v18 < 0 )
    {
      winrt::throw_hresult(v18);
    }
    _InterlockedDecrement64(&qword_180991728);
  }
  else
  {
    _InterlockedDecrement64(&qword_180991728);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview,winrt::Windows::UI::Xaml::Hosting::IElementCompositionPreviewStatics2>::call<_lambda_811875b78a717298a9deed537a9b1783_ &>(
      0LL,
      v37);
  }
  if ( v34 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v34);
  }
  v19 = *((_BYTE *)a6 + 8);
  v20 = *((_WORD *)a6 + 3);
  v21 = *((_WORD *)a6 + 2);
  v40 = *a6;
  v41 = v21;
  v42 = v20;
  v43 = v19;
  v44 = *((_BYTE *)a6 + 9);
  v45 = *((_BYTE *)a6 + 10);
  v46 = *((_BYTE *)a6 + 11);
  v47 = *((_BYTE *)a6 + 12);
  v48 = *((_BYTE *)a6 + 13);
  v49 = *((_BYTE *)a6 + 14);
  v50 = *((_BYTE *)a6 + 15);
  v22 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v26;
  if ( v26 )
  {
    v35 = 0LL;
    (**v26)(v26, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimationBase>, &v35);
    v27 = v35;
  }
  else
  {
    v27 = 0LL;
  }
  v38[0] = &v27;
  v38[1] = &v40;
  winrt::impl::call_factory<winrt::WindowsUdk::UI::Composition::CompositionAnimation,winrt::WindowsUdk::UI::Composition::ICompositionAnimationStatics,_lambda_c893b0be85f95fa79319d83703904477_>(v38);
  if ( v27 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
  }
  v23 = v28;
  *a2 = v28;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)a2);
  a2[1] = v22;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)(a2 + 1));
  if ( v22 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v26);
  }
  if ( v31 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v31);
  }
  if ( v23 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v28);
  }
  if ( v29 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v29);
  }
  return a2;
}
