/*
 * XREFs of ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z
 * Callers:
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ
 *     ?OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ
 *     ?OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ
 *     ?OnSelectionChanged@CStatusBarModuleInner@@UEAAJXZ
 *     ?s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z
 *     ?_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall CStatusBarModuleInner::_FetchProperties(CStatusBarModuleInner *this, bool a2)
{
  CStatusBarModuleInner *v4; // rcx
  CStatusBarModuleInner *v5; // rcx
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  struct IShellItemArray *v8; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 42) )
  {
    DeleteHandle();
    *((_QWORD *)this + 42) = 0LL;
  }
  if ( (unsigned __int8)DirectUI::Element::GetVisible((__int64)this) )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 27),
           &IID_IFolderView,
           &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &ppvOut) >= 0 )
    {
      v8 = 0LL;
      if ( (int)CStatusBarModuleInner::_GetShellItemArrayView(v4, (struct IFolderView *)ppvOut, &v8, &v6) >= 0 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)this + 33, (struct IUnknown *)v8);
        *((_DWORD *)this + 68) = v6;
        v5 = (CStatusBarModuleInner *)*((_QWORD *)this + 35);
        if ( v5 )
        {
          *((_QWORD *)this + 35) = 0LL;
          (*(void (__fastcall **)(CStatusBarModuleInner *))(*(_QWORD *)v5 + 16LL))(v5);
        }
        CStatusBarModuleInner::_GetShellItemArraySelected(
          v5,
          (struct IFolderView *)ppvOut,
          (struct IShellItemArray **)this + 35,
          (unsigned int *)this + 72);
        CStatusBarModuleInner::_StartGetPropertiesWorkItem(this, a2);
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v8);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
}
