/*
 * XREFs of ?CreateTriggerConditionForDirectionChangeThreshold@CAppThumbnailWindow@@AEAA?AUExpressionAnimation@Composition@UI@Windows@winrt@@XZ
 * Callers:
 *     ?DirectionChangeTriggerFiredHandler@CAppThumbnailWindow@@AEAAXAEBUCompositionAnimationTriggerPartner@Internal@Composition@UI@Windows@winrt@@AEBUCompositionAnimationTriggerPartnerFiredEventArgs@34567@@Z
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
__int64 *__fastcall CAppThumbnailWindow::CreateTriggerConditionForDirectionChangeThreshold(__int64 *a1, __int64 *a2)
{
  void (__fastcall ***v4)(_QWORD, void *, __int64 *); // rcx
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r8
  _QWORD v9[4]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v10[5]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+90h] [rbp+20h] BYREF
  __int64 *v12; // [rsp+98h] [rbp+28h]
  __int64 v13; // [rsp+A0h] [rbp+30h] BYREF

  v12 = a2;
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v9,
    L"(m_compPropertySet.touchPosAtDirectionChange - operation.Position.X) * (polarity) > threshold",
    93);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateExpressionAnimation(
    a1 + 48,
    a2,
    v9);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v10, L"operation", 9);
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation4<winrt::Windows::UI::Composition::ExpressionAnimation>::SetExpressionReferenceParameter(
    a2,
    v10,
    a1 + 58);
  v4 = (void (__fastcall ***)(_QWORD, void *, __int64 *))a1[49];
  if ( v4 )
  {
    v13 = 0LL;
    (**v4)(v4, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionObject>, &v13);
    v5 = v13;
    v11 = v13;
  }
  else
  {
    v11 = 0LL;
    v5 = 0LL;
  }
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v10, L"m_compPropertySet", 17);
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::SpringScalarNaturalMotionAnimation>::SetReferenceParameter(
    a2,
    v10,
    &v11);
  if ( v5 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v11);
  }
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v10, L"polarity", 8);
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetScalarParameter(
    a2,
    v10,
    v6);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v10, L"threshold", 9);
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetScalarParameter(
    a2,
    v10,
    v7);
  return a2;
}
