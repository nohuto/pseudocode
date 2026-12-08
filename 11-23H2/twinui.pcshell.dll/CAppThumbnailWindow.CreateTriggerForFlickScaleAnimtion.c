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
  __int64 *v9; // rbx
  __int64 v10; // r8
  __int64 *v11; // rbx
  __int64 v12; // r8
  __int64 *v13; // rbx
  void (__fastcall ****v14)(_QWORD, void *, struct winrt::impl::shared_hstring_header **); // rdi
  __int64 *v15; // rbx
  void (__fastcall ***v16)(_QWORD, void *, struct winrt::impl::shared_hstring_header **); // rcx
  struct winrt::impl::shared_hstring_header *v17; // rbx
  void (__fastcall ***v18)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v19; // rsi
  void (__fastcall ***v20)(_QWORD, void *, struct winrt::impl::shared_hstring_header **); // rcx
  struct winrt::impl::shared_hstring_header *v21; // rdi
  struct winrt::impl::shared_hstring_header *v23; // [rsp+38h] [rbp-31h] BYREF
  _QWORD v24[4]; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v25[12]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v26; // [rsp+D0h] [rbp+67h] BYREF
  void (__fastcall ***v27)(_QWORD, void *, struct winrt::impl::shared_hstring_header **); // [rsp+D8h] [rbp+6Fh] BYREF
  struct winrt::impl::shared_hstring_header *v28; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v29; // [rsp+E8h] [rbp+7Fh] BYREF

  v27 = (void (__fastcall ***)(_QWORD, void *, struct winrt::impl::shared_hstring_header **))a2;
  v8 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 384);
  winrt::impl::consume_Windows_UI_Composition_ICompositor4<winrt::Windows::UI::Composition::Compositor>::CreateSpringScalarAnimation(
    (__int64 *)(a1 + 384),
    &v27);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v24, L"operation", 9);
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation4<winrt::Windows::UI::Composition::ExpressionAnimation>::SetExpressionReferenceParameter(
    (__int64 *)&v27,
    v24,
    (_QWORD *)(a1 + 464));
  v26 = 250000LL;
  winrt::impl::consume_Windows_UI_Composition_ISpringScalarNaturalMotionAnimation<winrt::Windows::UI::Composition::ISpringScalarNaturalMotionAnimation>::Period(
    &v27,
    &v26);
  winrt::impl::consume_Windows_UI_Composition_ISpringScalarNaturalMotionAnimation<winrt::Windows::UI::Composition::ISpringScalarNaturalMotionAnimation>::DampingRatio(&v27);
  v9 = winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
         (__int64 *)&v27,
         &v26);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v24, L"operation.Velocity.X * growthRate", 33);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"InitialVelocity", 15);
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Insert(
    v9,
    v25,
    v24);
  if ( v26 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v26);
  }
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"growthRate", 10);
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetScalarParameter(
    (__int64 *)&v27,
    v25,
    v10);
  v11 = winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
          (__int64 *)&v27,
          &v26);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"finalScaleFactor", 16);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v24, L"FinalValue", 10);
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Insert(
    v11,
    v24,
    v25);
  if ( v26 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v26);
  }
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"finalScaleFactor", 16);
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetScalarParameter(
    (__int64 *)&v27,
    v25,
    v12);
  if ( *a3 )
  {
    v15 = winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
            (__int64 *)&v27,
            &v26);
    v25[0] = *winrt::operator+(&v28, (__int64)L"m_compPropertySet.", a3);
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v24, L"InitialValue", 12);
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Insert(
      v15,
      v24,
      v25);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v28);
    if ( v26 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v26);
    }
    v14 = (void (__fastcall ****)(_QWORD, void *, struct winrt::impl::shared_hstring_header **))(a1 + 392);
    v16 = *v14;
    if ( *v14 )
    {
      v28 = 0LL;
      (**v16)(v16, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionObject>, &v28);
      v17 = v28;
      v26 = (__int64)v28;
    }
    else
    {
      v26 = 0LL;
      v17 = 0LL;
    }
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"m_compPropertySet", 17);
    winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::SetReferenceParameter(
      (__int64 *)&v27,
      v25,
      &v26);
    if ( v17 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v26);
    }
  }
  else
  {
    v13 = winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation3<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::InitialValueExpressions(
            (__int64 *)&v27,
            &v26);
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v25, L"1.0f", 4);
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v24, L"InitialValue", 12);
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Insert(
      v13,
      v24,
      v25);
    if ( v26 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v26);
    }
    v14 = (void (__fastcall ****)(_QWORD, void *, struct winrt::impl::shared_hstring_header **))(a1 + 392);
  }
  winrt::impl::as<winrt::Windows::UI::Composition::Internal::ICompositorInternal,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v29,
    *v8);
  v18 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v27;
  if ( v27 )
  {
    v26 = 0LL;
    (**v27)(
      v27,
      &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimationBase>,
      (struct winrt::impl::shared_hstring_header **)&v26);
    v19 = v26;
    v28 = (struct winrt::impl::shared_hstring_header *)v26;
  }
  else
  {
    v28 = 0LL;
    v19 = 0LL;
  }
  v20 = *v14;
  if ( *v14 )
  {
    v23 = 0LL;
    (**v20)(v20, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IAnimationObject>, &v23);
    v21 = v23;
    v26 = (__int64)v23;
  }
  else
  {
    v26 = 0LL;
    v21 = 0LL;
  }
  v25[0] = *a4;
  winrt::impl::consume_Windows_UI_Composition_Internal_ICompositorInternal<winrt::Windows::UI::Composition::Internal::ICompositorInternal>::CreateAnimationTriggerValuePartner(
    &v29,
    a2,
    v25,
    &v26,
    &v28);
  if ( v21 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v26);
  }
  if ( v19 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v28);
  }
  if ( v29 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v29);
  }
  if ( v18 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
  }
  return a2;
}
