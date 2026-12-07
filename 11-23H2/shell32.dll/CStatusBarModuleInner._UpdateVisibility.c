/*
 * XREFs of ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z
 * Callers:
 *     ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ
 *     ?Notify@CStatusBarModuleInner@@UEAAJPEBG@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z
 *     ?_GetVisibilitySettingFromRegistry@CStatusBarModuleInner@@AEAA_NXZ
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall CStatusBarModuleInner::_UpdateVisibility(IUnknown **this, int a2)
{
  HRESULT v4; // r14d
  CStatusBarModuleInner *v5; // rcx
  bool VisibilitySettingFromRegistry; // bl
  char Visible; // al
  __int64 v8; // rdx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  IUnknown **v10; // [rsp+28h] [rbp-18h] BYREF
  int v11; // [rsp+30h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v4 = IUnknown_QueryService(
         this[27],
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  VisibilitySettingFromRegistry = CStatusBarModuleInner::_GetVisibilitySettingFromRegistry(v5);
  Visible = DirectUI::Element::GetVisible((__int64)this);
  if ( VisibilitySettingFromRegistry )
  {
    if ( !Visible || a2 )
    {
      v10 = this;
      v11 = 0;
      DirectUI::Element::StartDefer((__int64)this, (__int64)&v11);
      LOBYTE(v8) = 1;
      DirectUI::Element::SetVisible((__int64)this, v8);
      DirectUI::Element::RemoveLocalValue((__int64)this, (__int64)DirectUI::Element::LayoutPosProp);
      if ( v4 >= 0 )
      {
        PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"StatusBar_Visible", 1);
      }
      CStatusBarModuleInner::_FetchProperties((CStatusBarModuleInner *)this, 0);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
    }
  }
  else if ( Visible || a2 )
  {
    v10 = this;
    v11 = 0;
    DirectUI::Element::StartDefer((__int64)this, (__int64)&v11);
    DirectUI::Element::SetLayoutPos((__int64)this, 4294967293LL);
    DirectUI::Element::SetVisible((__int64)this, 0LL);
    if ( v4 >= 0 )
    {
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"StatusBar_Visible", 0);
    }
    CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem((CStatusBarModuleInner *)this);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
}
