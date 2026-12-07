/*
 * XREFs of ?CreateTriggerForFlickScaleAnimtion@CAppThumbnailWindow@@AEAA?AUCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@AEBUhstring@7@0@Z
 * Callers:
 *     ?SetupFlickScaleFactorAnimations@CAppThumbnailWindow@@AEAAX_N@Z
 * Callees:
 *     ??$as@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUICompositorInternal@Internal@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??Hwinrt@@YA?AUhstring@0@PEBGAEBU10@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?CreateAnimationTriggerValuePartner@?$consume_Windows_UI_Composition_Internal_ICompositorInternal@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIAnimationObject@Composition@UI@Windows@3@AEBUICompositionAnimationBase@7893@@Z
 *     ?CreateSpringScalarAnimation@?$consume_Windows_UI_Composition_ICompositor4@UCompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?DampingRatio@?$consume_Windows_UI_Composition_ISpringScalarNaturalMotionAnimation@UISpringScalarNaturalMotionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 *     ?InitialValueExpressions@?$consume_Windows_UI_Composition_ICompositionAnimation3@USpringScalarNaturalMotionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?Period@?$consume_Windows_UI_Composition_ISpringScalarNaturalMotionAnimation@UISpringScalarNaturalMotionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?SetExpressionReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation4@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIAnimationObject@Composition@UI@Windows@3@@Z
 *     ?SetReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation@USpringScalarNaturalMotionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionObject@Composition@UI@Windows@3@@Z
 *     ?SetScalarParameter@?$consume_Windows_UI_Composition_ICompositionAnimation@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@M@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall CAppThumbnailWindow::CreateTriggerForFlickScaleAnimtion(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        _QWORD *a4)
{
  __int64 (__fastcall ****v8)(_QWORD, void *, __int64 *); // r15
  __int64 v9; // rdx
  __int64 *v10; // rbx
  __int64 v11; // r8
  __int64 *v12; // rbx
  __int64 v13; // r8
  __int64 *v14; // rbx
  void (__fastcall ****v15)(_QWORD, void *, struct winrt::impl::shared_hstring_header **); // rdi
  __int64 *v16; // rbx
  void (__fastcall ***v17)(_QWORD, void *, struct winrt::impl::shared_hstring_header **); // rcx
  struct winrt::impl::shared_hstring_header *v18; // rbx
  void (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v20; // rsi
  void (__fastcall ***v21)(_QWORD, void *, struct winrt::impl::shared_hstring_header **); // rcx
  struct winrt::impl::shared_hstring_header *v22; // rdi
  struct winrt::impl::shared_hstring_header *v24; // [rsp+38h] [rbp-31h] BYREF
  _QWORD v25[4]; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v26[12]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v27; // [rsp+D0h] [rbp+67h] BYREF
  void (__fastcall ***v28)(_QWORD, void *, struct winrt::impl::shared_hstring_header **); // [rsp+D8h] [rbp+6Fh] BYREF
  struct winrt::impl::shared_hstring_header *v29; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v30; // [rsp+E8h] [rbp+7Fh] BYREF

  v28 = (void (__fastcall ***)(_QWORD, void *, struct winrt::impl::shared_hstring_header **))a2;
  v8 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 384);
  winrt::impl::consume_Windows_UI_Composition_ICompositor4<winrt::Windows::UI::Composition::Compositor>::CreateSpringScalarAnimation(
    (__int64 *)(a1 + 384),
    &v28);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"operation", 9);
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation4<winrt::Windows::UI::Composition::ExpressionAnimation>::SetExpressionReferenceParameter(
    (__int64 *)&v28,
    v25,
    (_QWORD *)(a1 + 464));
  v27 = 250000LL;
  winrt::impl::consume_Windows_UI_Composition_ISpringScalarNaturalMotionAnimation<winrt::Windows::UI::Composition::ISpringScalarNaturalMotionAnimation>::Period(
    &v28,
    &v27);
  winrt::impl::consume_Windows_UI_Composition_ISpringScalarNaturalMotionAnimation<winrt::Windows::UI::Composition::ISpringScalarNaturalMotionAnimation>::DampingRatio(
    &v28,
    v9);
  v10 = winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
          (__int64 *)&v28,
          &v27);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"operation.Velocity.X * growthRate", 33);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v26, L"InitialVelocity", 15);
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Insert(
    v10,
    v26,
    v25);
  if ( v27 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
  }
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v26, L"growthRate", 10);
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetScalarParameter(
    (__int64 *)&v28,
    v26,
    v11);
  v12 = winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
          (__int64 *)&v28,
          &v27);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v26, L"finalScaleFactor", 16);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"FinalValue", 10);
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Insert(
    v12,
    v25,
    v26);
  if ( v27 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
  }
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v26, L"finalScaleFactor", 16);
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetScalarParameter(
    (__int64 *)&v28,
    v26,
    v13);
  if ( *a3 )
  {
    v16 = winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
            (__int64 *)&v28,
            &v27);
    v26[0] = *winrt::operator+(&v29, (__int64)L"m_compPropertySet.", a3);
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"InitialValue", 12);
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Insert(
      v16,
      v25,
      v26);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v29);
    if ( v27 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
    }
    v15 = (void (__fastcall ****)(_QWORD, void *, struct winrt::impl::shared_hstring_header **))(a1 + 392);
    v17 = *v15;
    if ( *v15 )
    {
      v29 = 0LL;
      (**v17)(v17, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionObject>, &v29);
      v18 = v29;
      v27 = (__int64)v29;
    }
    else
    {
      v27 = 0LL;
      v18 = 0LL;
    }
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v26, L"m_compPropertySet", 17);
    winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::SetReferenceParameter(
      (__int64 *)&v28,
      v26,
      &v27);
    if ( v18 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
    }
  }
  else
  {
    v14 = winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
            (__int64 *)&v28,
            &v27);
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v26, L"1.0f", 4);
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"InitialValue", 12);
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Insert(
      v14,
      v25,
      v26);
    if ( v27 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
    }
    v15 = (void (__fastcall ****)(_QWORD, void *, struct winrt::impl::shared_hstring_header **))(a1 + 392);
  }
  winrt::impl::as<winrt::Windows::UI::Composition::Internal::ICompositorInternal,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v30,
    *v8);
  v19 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v28;
  if ( v28 )
  {
    v27 = 0LL;
    (**v28)(
      v28,
      &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimationBase>,
      (struct winrt::impl::shared_hstring_header **)&v27);
    v20 = v27;
    v29 = (struct winrt::impl::shared_hstring_header *)v27;
  }
  else
  {
    v29 = 0LL;
    v20 = 0LL;
  }
  v21 = *v15;
  if ( *v15 )
  {
    v24 = 0LL;
    (**v21)(v21, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IAnimationObject>, &v24);
    v22 = v24;
    v27 = (__int64)v24;
  }
  else
  {
    v27 = 0LL;
    v22 = 0LL;
  }
  v26[0] = *a4;
  winrt::impl::consume_Windows_UI_Composition_Internal_ICompositorInternal<winrt::Windows::UI::Composition::Internal::ICompositorInternal>::CreateAnimationTriggerValuePartner(
    &v30,
    a2,
    v26,
    &v27,
    &v29);
  if ( v22 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
  }
  if ( v20 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v29);
  }
  if ( v30 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v30);
  }
  if ( v19 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v28);
  }
  return a2;
}
