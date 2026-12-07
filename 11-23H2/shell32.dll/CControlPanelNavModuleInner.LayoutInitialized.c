/*
 * XREFs of ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z
 *     ?_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ
 *     ?_IsAnimationAllowed@CControlPanelNavModuleInner@@AEAA_NXZ
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0q_EtwEventWriteTransfer
 *     SHGetIDListFromObject
 */

__int64 __fastcall CControlPanelNavModuleInner::LayoutInitialized(
        CControlPanelNavModuleInner *this,
        __int64 a2,
        __int64 a3)
{
  IUnknown *v4; // rcx
  bool v5; // zf
  __int64 v6; // rcx
  int CategoryOfPage; // edi
  __int64 (__fastcall ***v8)(void *, GUID *, IUnknown **); // rcx
  IUnknown *v9; // rcx
  int (__fastcall ***v10)(void *, GUID *, LPITEMIDLIST *); // rcx
  LPITEMIDLIST v11; // rcx
  __int64 v12; // r8
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  void *v17; // [rsp+48h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell32_ControlPanel_NavPane_Init_Start, a3, 1u, &v18);
  }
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
    CategoryOfPage = (*(__int64 (__fastcall **)(void *, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)ppvOut + 24LL))(
                       ppvOut,
                       &v18);
    if ( CategoryOfPage >= 0 )
    {
      *((_BYTE *)this + 51) = 0;
      if ( IsEqualGUID(&v18, &CLSID_ControlPanel) )
      {
        v8 = (__int64 (__fastcall ***)(void *, GUID *, IUnknown **))ppvOut;
        *((_DWORD *)this + 10) = 1;
        CategoryOfPage = (**v8)(v8, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &punk);
        if ( CategoryOfPage < 0 )
        {
          goto LABEL_31;
        }
        CategoryOfPage = SHGetIDListFromObject(punk, &ppidl);
        if ( CategoryOfPage >= 0 )
        {
          CategoryOfPage = CPL_GetCategoryOfPage(ppidl, (CControlPanelNavModuleInner *)((char *)this + 56));
          if ( CategoryOfPage >= 0 )
          {
            CategoryOfPage = CControlPanelNavModuleInner::_UpdateCategoryList(
                               (CControlPanelNavModuleInner *)((char *)this - 224),
                               ppidl);
          }
          CoTaskMemFree(ppidl);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        if ( CategoryOfPage < 0 )
        {
          goto LABEL_31;
        }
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
      {
        CategoryOfPage = CControlPanelNavModuleInner::_ShowElementsForMode((CControlPanelNavModuleInner *)((char *)this - 224));
      }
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
    {
      return (unsigned int)CategoryOfPage;
    }
    McTemplateU0q_EtwEventWriteTransfer(v6, &Shell32_ControlPanel_NavPane_Mode, v12);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_ControlPanel_NavPane_Init_Stop, v12, 1u, &v18);
  }
  return (unsigned int)CategoryOfPage;
}
