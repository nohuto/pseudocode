/*
 * XREFs of ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x1804528FC
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18006B500 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18001786C (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800188BC (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18002AAB0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z @ 0x18002FC70 (-DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FE_FolderOpenDialog_CommondModuleTextScaleFix@@@details@wil@@QEAA_NXZ @ 0x180120324 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FE_FolderOpenDialog_Com.c)
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x180451840 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandModuleInner::_RefreshButtons(CCommandModuleInner *this, __int64 a2, __int64 a3)
{
  HWND Ancestor; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  CCommandModuleInner *v8; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-30h] BYREF
  HWND hwnd[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( !*((_DWORD *)this + 64) )
  {
    *((_DWORD *)this + 92) = 1;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)this,
        &Shell32_CommandModule_SelectionChange_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)hwnd);
    v8 = this;
    v9 = 0;
    DirectUI::Element::StartDefer(this, &v9);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FE_FolderOpenDialog_CommondModuleTextScaleFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FE_FolderOpenDialog_CommondModuleTextScaleFix>::GetImpl'::`2'::impl) )
    {
      DUI_GetElementRootHWND(this, hwnd);
      Ancestor = GetAncestor(hwnd[0], 2u);
      DUI_ReloadTheme(this, Ancestor);
    }
    SafeRelease<IPropertyBag>((__int64 *)(*((_QWORD *)this + 36) + 40LL));
    CCommandModuleInner::_CreateButtons(this);
    DirectUI::Element::RemoveLocalValue(
      this,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
    DirectUI::Element::RemoveLocalValue(
      this,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v8);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v5,
        &Shell32_CommandModule_SelectionChange_Stop,
        v6,
        1u,
        (PEVENT_DATA_DESCRIPTOR)hwnd);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v8);
  }
  return 0LL;
}
