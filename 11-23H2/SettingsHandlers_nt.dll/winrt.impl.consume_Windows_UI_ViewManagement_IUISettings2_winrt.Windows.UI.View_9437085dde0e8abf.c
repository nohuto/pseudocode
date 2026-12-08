/*
 * XREFs of ?TextScaleFactor@?$consume_Windows_UI_ViewManagement_IUISettings2@UUISettings@ViewManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
double __fastcall winrt::impl::consume_Windows_UI_ViewManagement_IUISettings2<winrt::Windows::UI::ViewManagement::UISettings>::TextScaleFactor(
        struct IUnknown *a1)
{
  IUnknownVtbl *lpVtbl; // rcx
  signed int v2; // eax
  IUnknownVtbl *v4; // [rsp+30h] [rbp+8h] BYREF
  IUnknownVtbl *v5; // [rsp+38h] [rbp+10h] BYREF
  double v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0.0;
  lpVtbl = a1->lpVtbl;
  if ( lpVtbl )
  {
    v4 = 0LL;
    (*(void (__fastcall **)(IUnknownVtbl *, void *, IUnknownVtbl **))lpVtbl->QueryInterface)(
      lpVtbl,
      &winrt::impl::guid_v<winrt::Windows::UI::ViewManagement::IUISettings2>,
      &v4);
    lpVtbl = v4;
  }
  v5 = lpVtbl;
  v2 = (*((__int64 (__fastcall **)(IUnknownVtbl *, double *))lpVtbl->QueryInterface + 6))(lpVtbl, &v6);
  if ( v2 < 0 )
  {
    winrt::throw_hresult(v2);
  }
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v5);
  return v6;
}
