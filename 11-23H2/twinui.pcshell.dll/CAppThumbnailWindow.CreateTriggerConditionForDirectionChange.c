/*
 * XREFs of ?CreateTriggerConditionForDirectionChange@CAppThumbnailWindow@@AEAA?AUExpressionAnimation@Composition@UI@Windows@winrt@@XZ
 * Callers:
 *     ?DirectionChangeThresholdTriggerFiredHandler@CAppThumbnailWindow@@AEAAXAEBUCompositionAnimationTriggerPartner@Internal@Composition@UI@Windows@winrt@@AEBUCompositionAnimationTriggerPartnerFiredEventArgs@34567@@Z
 *     ?SetupTriggersForDragDirectionChange@CAppThumbnailWindow@@AEAAXXZ
 * Callees:
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?CreateExpressionAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?SetExpressionReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation4@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIAnimationObject@Composition@UI@Windows@3@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall CAppThumbnailWindow::CreateTriggerConditionForDirectionChange(__int64 a1, __int64 *a2)
{
  const unsigned __int16 *v4; // rdx
  __int64 v5; // r8
  _QWORD v7[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v8[5]; // [rsp+48h] [rbp-30h] BYREF

  v4 = L"operation.Velocity.X < 0";
  if ( !*(_BYTE *)(a1 + 170) )
  {
    v4 = L"operation.Velocity.X > 0";
  }
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( v4[v5] );
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v7, v4, v5);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateExpressionAnimation(
    (__int64 *)(a1 + 384),
    a2,
    v7);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v8, L"operation", 9);
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation4<winrt::Windows::UI::Composition::ExpressionAnimation>::SetExpressionReferenceParameter(
    a2,
    v8,
    (_QWORD *)(a1 + 464));
  return a2;
}
