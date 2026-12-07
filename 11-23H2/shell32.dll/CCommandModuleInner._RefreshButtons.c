/*
 * XREFs of ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FE_FolderOpenDialog_CommondModuleTextScaleFix@@@details@wil@@QEAA_NXZ
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandModuleInner::_RefreshButtons(struct DirectUI::Element **this, __int64 a2, __int64 a3)
{
  HWND Ancestor; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  struct DirectUI::Element **v8; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR hwnd; // [rsp+40h] [rbp-28h] BYREF

  if ( !*((_DWORD *)this + 64) )
  {
    *((_DWORD *)this + 92) = 1;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell32_CommandModule_SelectionChange_Start, a3, 1u, &hwnd);
    }
    v8 = this;
    v9 = 0;
    DirectUI::Element::StartDefer((__int64)this, (__int64)&v9);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FE_FolderOpenDialog_CommondModuleTextScaleFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FE_FolderOpenDialog_CommondModuleTextScaleFix>::GetImpl'::`2'::impl) )
    {
      DUI_GetElementRootHWND((struct DirectUI::Element *)this, (HWND *)&hwnd);
      Ancestor = GetAncestor((HWND)hwnd.Ptr, 2u);
      DUI_ReloadTheme((struct DirectUI::Element *)this, (__int64)Ancestor);
    }
    SafeRelease<IPropertyBag>((__int64 *)this[36] + 5);
    CCommandModuleInner::_CreateButtons(this);
    DirectUI::Element::RemoveLocalValue((__int64)this, (__int64)DirectUI::Element::HeightProp);
    DirectUI::Element::RemoveLocalValue((__int64)this, (__int64)DirectUI::Element::LayoutPosProp);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v8);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v5, &Shell32_CommandModule_SelectionChange_Stop, v6, 1u, &hwnd);
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v8);
  }
  return 0LL;
}
