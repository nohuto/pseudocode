/*
 * XREFs of ?InitializeCustomPropertiesForSwitch@CAppThumbnailWindow@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@@Z
 * Callers:
 *     CAppThumbnailWindow::StartSwitchGestureOperationAsync$_ResumeCoro$1
 * Callees:
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?InsertBoolean@?$consume_Windows_UI_Composition_ICompositionPropertySet2@UCompositionPropertySet@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@_N@Z
 *     ?InsertScalar@?$consume_Windows_UI_Composition_ICompositionPropertySet@UICompositionPropertySet@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@M@Z
 *     ?Position@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

void __fastcall CAppThumbnailWindow::InitializeCustomPropertiesForSwitch(
        CAppThumbnailWindow *this,
        const struct winrt::Windows::UI::Internal::Input::InputGestureOperation *a2)
{
  char v2; // bl
  __int64 *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  _QWORD v16[4]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v17; // [rsp+70h] [rbp+10h] BYREF

  v2 = *((_BYTE *)this + 170);
  v4 = (__int64 *)this;
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v16, L"isDraggingRight", 15);
  v4 += 49;
  LOBYTE(v5) = v2;
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet2<winrt::Windows::UI::Composition::CompositionPropertySet>::InsertBoolean(
    v4,
    v16,
    v5);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v16, L"opacityState", 12);
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    v4,
    v16,
    v6);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v16, L"scaleFactorSecondApp", 20);
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    v4,
    v16,
    v7);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v16, L"scaleFactorFirstApp", 19);
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    v4,
    v16,
    v8);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v16, L"flickScaleFactorSecondApp", 25);
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    v4,
    v16,
    v9);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v16, L"flickScaleFactorFirstApp", 24);
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    v4,
    v16,
    v10);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v16, L"flickScaleFactorRemainingApps", 29);
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    v4,
    v16,
    v11);
  winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::Position(
    a2,
    &v17);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v16, L"touchPosAtDirectionChange", 25);
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    v4,
    v16,
    v12);
  winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::Position(
    a2,
    &v17);
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v16,
    L"touchPosAtDirectionChangeThreshold",
    34);
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    v4,
    v16,
    v13);
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v16,
    L"scaleFactorAtDirectionChangeThresholdSecondApp",
    46);
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    v4,
    v16,
    v14);
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v16,
    L"scaleFactorAtDirectionChangeThresholdFirstApp",
    45);
  winrt::impl::consume_Windows_UI_Composition_ICompositionPropertySet<winrt::Windows::UI::Composition::ICompositionPropertySet>::InsertScalar(
    v4,
    v16,
    v15);
}
