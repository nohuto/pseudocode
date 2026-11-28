/*
 * XREFs of ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180395260
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800E94F4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x1800FCAB8 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18024662C (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x180395E20 (-_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ @ 0x180396048 (-_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?_IsAnimationAllowed@CControlPanelNavModuleInner@@AEAA_NXZ @ 0x180396138 (-_IsAnimationAllowed@CControlPanelNavModuleInner@@AEAA_NXZ.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x1803963C0 (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x1803968C4 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180396CD0 (-_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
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
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 (__fastcall ***v10)(void *, GUID *, IUnknown **); // rcx
  IUnknown *v11; // rcx
  int (__fastcall ***v12)(void *, GUID *, LPITEMIDLIST *); // rcx
  LPITEMIDLIST v13; // rcx
  __int64 v14; // r8
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  void *v19; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_ControlPanel_NavPane_Init_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v20);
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
                     &v19);
  if ( CategoryOfPage >= 0 )
  {
    CategoryOfPage = (*(__int64 (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)v19 + 40LL))(
                       v19,
                       &GUID_0000010c_0000_0000_c000_000000000046,
                       &ppvOut);
    if ( CategoryOfPage < 0 )
    {
LABEL_34:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
      goto LABEL_35;
    }
    CategoryOfPage = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v20);
    if ( CategoryOfPage >= 0 )
    {
      v8 = v20[0];
      *((_BYTE *)this + 51) = 0;
      v9 = v8 - *(_QWORD *)&CLSID_ControlPanel.Data1;
      if ( !v9 )
        v9 = v20[1] - *(_QWORD *)CLSID_ControlPanel.Data4;
      if ( v9 )
      {
        v11 = (IUnknown *)*((_QWORD *)this - 1);
        *((_DWORD *)this + 10) = 2;
        *((_DWORD *)this + 14) = -1;
        GetWindowFromSite(v11, (HWND *)&punk);
        v12 = (int (__fastcall ***)(void *, GUID *, LPITEMIDLIST *))ppvOut;
        *((_QWORD *)this + 4) = punk;
        if ( (**v12)(v12, &GUID_9c708890_41f3_43f2_98d7_b610256ed61c, &ppidl) >= 0 )
        {
          v13 = ppidl;
          *((_BYTE *)this + 51) = 1;
          if ( (*(int (__fastcall **)(LPITEMIDLIST, IUnknown **))(*(_QWORD *)&v13->mkid.cb + 24LL))(v13, &punk) >= 0 )
          {
            CControlPanelNavModuleInner::_UpdateAppletModeLinks(
              (CControlPanelNavModuleInner *)((char *)this - 224),
              (struct CControlPanelNavLinks *)punk);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        }
      }
      else
      {
        v10 = (__int64 (__fastcall ***)(void *, GUID *, IUnknown **))ppvOut;
        *((_DWORD *)this + 10) = 1;
        CategoryOfPage = (**v10)(v10, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &punk);
        if ( CategoryOfPage < 0 )
          goto LABEL_33;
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
          goto LABEL_33;
      }
      CategoryOfPage = CControlPanelNavModuleInner::_GetIsSearchResults((CControlPanelNavModuleInner *)((char *)this - 224));
      if ( CategoryOfPage >= 0 )
        CategoryOfPage = CControlPanelNavModuleInner::_ShowElementsForMode((CControlPanelNavModuleInner *)((char *)this - 224));
    }
LABEL_33:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    goto LABEL_34;
  }
LABEL_35:
  v14 = *((unsigned int *)this + 10);
  if ( (_DWORD)v14 != *((_DWORD *)this + 11) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      return (unsigned int)CategoryOfPage;
    McTemplateU0q_EtwEventWriteTransfer(v6, &Shell32_ControlPanel_NavPane_Mode, v14);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &Shell32_ControlPanel_NavPane_Init_Stop,
      v14,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  return (unsigned int)CategoryOfPage;
}
