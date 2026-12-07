/*
 * XREFs of ?CreateScaleFactorAnimation@CAppThumbnailWindow@@AEAA?AUExpressionAnimation@Composition@UI@Windows@winrt@@HAEBUhstring@6@@Z
 * Callers:
 *     ?SetupDragScaleFactorAnimations@CAppThumbnailWindow@@AEAAX_N@Z
 * Callees:
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?CreateExpressionAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?SetExpressionReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation4@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIAnimationObject@Composition@UI@Windows@3@@Z
 *     ?SetReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation@USpringScalarNaturalMotionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionObject@Composition@UI@Windows@3@@Z
 *     ?SetScalarParameter@?$consume_Windows_UI_Composition_ICompositionAnimation@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@M@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall CAppThumbnailWindow::CreateScaleFactorAnimation(__int64 *a1, __int64 *a2, __int64 a3, _QWORD *a4)
{
  void (__fastcall ***v6)(_QWORD, void *, __int64 *); // rcx
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  _QWORD v12[5]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+70h] [rbp+20h] BYREF
  __int64 *v14; // [rsp+78h] [rbp+28h]
  __int64 v15; // [rsp+88h] [rbp+38h] BYREF

  v14 = a2;
  v12[0] = *a4;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateExpressionAnimation(
    a1 + 48,
    a2,
    v12);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v12, L"operation", 9);
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation4<winrt::Windows::UI::Composition::ExpressionAnimation>::SetExpressionReferenceParameter(
    a2,
    v12,
    a1 + 58);
  v6 = (void (__fastcall ***)(_QWORD, void *, __int64 *))a1[49];
  if ( v6 )
  {
    v15 = 0LL;
    (**v6)(v6, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionObject>, &v15);
    v7 = v15;
    v13 = v15;
  }
  else
  {
    v13 = 0LL;
    v7 = 0LL;
  }
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v12, L"m_compPropertySet", 17);
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::SetReferenceParameter(
    a2,
    v12,
    &v13);
  if ( v7 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v13);
  }
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v12, L"polarity", 8);
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetScalarParameter(
    a2,
    v12,
    v8);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v12, L"growthRate", 10);
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetScalarParameter(
    a2,
    v12,
    v9);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v12, L"maxScale", 8);
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetScalarParameter(
    a2,
    v12,
    v10);
  return a2;
}
