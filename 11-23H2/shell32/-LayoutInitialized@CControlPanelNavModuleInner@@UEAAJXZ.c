/*
 * XREFs of ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x1804157F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180065BD8 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18028B7B0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x1803B0F98 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x180416558 (-_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ @ 0x180416780 (-_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?_IsAnimationAllowed@CControlPanelNavModuleInner@@AEAA_NXZ @ 0x180416870 (-_IsAnimationAllowed@CControlPanelNavModuleInner@@AEAA_NXZ.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x180416AF8 (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x180416FE0 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804173EC (-_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::LayoutInitialized(
        CControlPanelNavModuleInner *this,
        __int64 a2,
        __int64 a3)
{
  IUnknown *v4; // rcx
  bool v5; // zf
  __int64 v6; // rcx
  HRESULT CategoryOfPage; // edi
  __int64 (__fastcall ***v8)(void *, GUID *, IUnknown **); // rcx
  IUnknown *v9; // rcx
  int (__fastcall ***v10)(void *, GUID *, LPITEMIDLIST *); // rcx
  LPITEMIDLIST v11; // rcx
  __int64 v12; // r8
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  void *v17; // [rsp+48h] [rbp-28h] BYREF
  GUID rguid1; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_ControlPanel_NavPane_Init_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rguid1);
  if ( !*((_BYTE *)this + 49) )
  {
    *((_BYTE *)this + 50) = CControlPanelNavModuleInner::_IsAnimationAllowed(this);
    *((_BYTE *)this + 49) = 1;
  }
  if ( !*((_BYTE *)this + 53)
    && IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, LPITEMIDLIST *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &ppidl) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPITEMIDLIST, void *, __int64, IUnknown **))(*(_QWORD *)&ppidl->mkid.cb + 56LL))(
             ppidl,
             ppvOut,
             0xFFFFFFFFLL,
             &punk) >= 0 )
      {
        v4 = punk;
        *((_BYTE *)this + 53) = 1;
        ((void (__fastcall *)(IUnknown *))v4->lpVtbl->Release)(v4);
      }
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v5 = *((_QWORD *)this + 11) == 0LL;
  *((_DWORD *)this + 11) = *((_DWORD *)this + 10);
  if ( !v5 )
  {
    CControlPanelNavModuleInner::_EnableSelectedCategoryLink((CControlPanelNavModuleInner *)((char *)this - 224), 1);
    *((_QWORD *)this + 11) = 0LL;
  }
  CategoryOfPage = IUnknown_QueryService(
                     *((IUnknown **)this - 1),
                     &IID_IFolderView,
                     &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                     &v17);
  if ( CategoryOfPage >= 0 )
  {
    CategoryOfPage = (*(__int64 (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)v17 + 40LL))(
                       v17,
                       &GUID_0000010c_0000_0000_c000_000000000046,
                       &ppvOut);
    if ( CategoryOfPage < 0 )
    {
LABEL_32:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
      goto LABEL_33;
    }
    CategoryOfPage = (*(__int64 (__fastcall **)(void *, GUID *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &rguid1);
    if ( CategoryOfPage >= 0 )
    {
      *((_BYTE *)this + 51) = 0;
      if ( IsEqualGUID(&rguid1, &CLSID_ControlPanel) )
      {
        v8 = (__int64 (__fastcall ***)(void *, GUID *, IUnknown **))ppvOut;
        *((_DWORD *)this + 10) = 1;
        CategoryOfPage = (**v8)(v8, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &punk);
        if ( CategoryOfPage < 0 )
          goto LABEL_31;
        CategoryOfPage = SHGetIDListFromObject(punk, &ppidl);
        if ( CategoryOfPage >= 0 )
        {
          CategoryOfPage = CPL_GetCategoryOfPage(ppidl, (CControlPanelNavModuleInner *)((char *)this + 56));
          if ( CategoryOfPage >= 0 )
            CategoryOfPage = CControlPanelNavModuleInner::_UpdateCategoryList(
                               (CControlPanelNavModuleInner *)((char *)this - 224),
                               (const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
          CoTaskMemFree(ppidl);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        if ( CategoryOfPage < 0 )
          goto LABEL_31;
      }
      else
      {
        v9 = (IUnknown *)*((_QWORD *)this - 1);
        *((_DWORD *)this + 10) = 2;
        *((_DWORD *)this + 14) = -1;
        GetWindowFromSite(v9, (HWND *)&punk);
        v10 = (int (__fastcall ***)(void *, GUID *, LPITEMIDLIST *))ppvOut;
        *((_QWORD *)this + 4) = punk;
        if ( (**v10)(v10, &GUID_9c708890_41f3_43f2_98d7_b610256ed61c, &ppidl) >= 0 )
        {
          v11 = ppidl;
          *((_BYTE *)this + 51) = 1;
          if ( (*(int (__fastcall **)(LPITEMIDLIST, IUnknown **))(*(_QWORD *)&v11->mkid.cb + 24LL))(v11, &punk) >= 0 )
          {
            CControlPanelNavModuleInner::_UpdateAppletModeLinks(
              (CControlPanelNavModuleInner *)((char *)this - 224),
              (struct CControlPanelNavLinks *)punk);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        }
      }
      CategoryOfPage = CControlPanelNavModuleInner::_GetIsSearchResults((CControlPanelNavModuleInner *)((char *)this - 224));
      if ( CategoryOfPage >= 0 )
        CategoryOfPage = CControlPanelNavModuleInner::_ShowElementsForMode((CControlPanelNavModuleInner *)((char *)this - 224));
    }
LABEL_31:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    goto LABEL_32;
  }
LABEL_33:
  v12 = *((unsigned int *)this + 10);
  if ( (_DWORD)v12 != *((_DWORD *)this + 11) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      return (unsigned int)CategoryOfPage;
    McTemplateU0q_EtwEventWriteTransfer(v6, &Shell32_ControlPanel_NavPane_Mode, v12);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &Shell32_ControlPanel_NavPane_Init_Stop,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rguid1);
  return (unsigned int)CategoryOfPage;
}
