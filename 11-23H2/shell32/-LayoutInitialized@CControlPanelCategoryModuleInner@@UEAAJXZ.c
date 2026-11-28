/*
 * XREFs of ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x18051A390
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x180029B84 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D00A0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetStockIconInfo @ 0x1802B9F30 (SHGetStockIconInfo.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x1803B0F98 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     ??0CControlPanelDataWorkItem@@QEAA@XZ @ 0x180519614 (--0CControlPanelDataWorkItem@@QEAA@XZ.c)
 *     ?Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPanelAppletList@@PEAVCControlPanelCategoryList@@PEAVCControlPanelTasks@@_NPEAUIUnknown@@PEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x18051A29C (-Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPa.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18051B7C8 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18051D604 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?LayoutInitialized@CControlPanelPage@@UEAAJXZ @ 0x180692500 (-LayoutInitialized@CControlPanelPage@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlPanelCategoryModuleInner::LayoutInitialized(CControlPanelCategoryModuleInner *this)
{
  _DWORD *v2; // rsi
  int v3; // r15d
  CControlPanelDataWorkItem *v4; // rcx
  int CategoryOfPage; // edi
  __int64 v6; // r8
  IUnknown *v7; // rax
  void *ppvOut; // [rsp+58h] [rbp-B0h] BYREF
  SHSTOCKICONINFO psii; // [rsp+68h] [rbp-A0h] BYREF
  OPERATION_START_PARAMETERS ppidl; // [rsp+288h] [rbp+180h] BYREF
  IUnknown *punk[2]; // [rsp+298h] [rbp+190h] BYREF

  CControlPanelPage::LayoutInitialized(this);
  *((_BYTE *)this + 73) = 0;
  v2 = (_DWORD *)((char *)this + 132);
  v3 = *((_DWORD *)this + 33);
  CControlPanelCategoryModuleInner::_GetSearchQuery((CControlPanelCategoryModuleInner *)((char *)this - 224));
  CategoryOfPage = IUnknown_QueryService(
                     *((IUnknown **)this - 1),
                     &IID_IFolderView,
                     &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                     &ppvOut);
  if ( CategoryOfPage >= 0 )
  {
    CategoryOfPage = (*(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 40LL))(
                       ppvOut,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       punk);
    if ( CategoryOfPage >= 0 )
    {
      CategoryOfPage = SHGetIDListFromObject(punk[0], (LPITEMIDLIST *)&ppidl);
      if ( CategoryOfPage >= 0 )
      {
        CategoryOfPage = CPL_GetCategoryOfPage(
                           *(LPCITEMIDLIST *)&ppidl.Version,
                           (CControlPanelCategoryModuleInner *)((char *)this + 132));
        *((_BYTE *)this + 128) = *v2 == -1;
        CoTaskMemFree(*(LPVOID *)&ppidl.Version);
      }
      ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    if ( CategoryOfPage >= 0 )
    {
      if ( *((_QWORD *)this + 10) )
      {
        if ( v3 != *v2 )
          CategoryOfPage = CControlPanelCategoryModuleInner::_AddElements((CControlPanelCategoryModuleInner *)((char *)this - 224));
      }
      else
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            (__int64)v4,
            &Shell32_ControlPanel_HomePage_Init_Start,
            v6,
            1u,
            (PEVENT_DATA_DESCRIPTOR)punk);
        ppidl.Flags = 0;
        *(_QWORD *)&ppidl.Version = 0xF500000001LL;
        OperationStart(&ppidl);
        memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
        psii.cbSize = 544;
        if ( SHGetStockIconInfo(SIID_APPLICATION, 0x100u, &psii) >= 0 )
        {
          *((_QWORD *)this + 14) = psii.hIcon;
          if ( SHGetStockIconInfo(SIID_APPLICATION, 0x101u, &psii) >= 0 )
            *((_QWORD *)this + 15) = psii.hIcon;
        }
        if ( (int)SHRegGetBOOLWithREGSAM(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                    L"WildcardSearch",
                    0,
                    (int *)((char *)this + 201)) >= 0
          && *((_BYTE *)this + 201) )
        {
          *(_BYTE *)(*((_QWORD *)this + 8) + 168LL) = 1;
        }
        v7 = (IUnknown *)operator new(0x88uLL);
        punk[0] = v7;
        if ( v7 )
          v4 = CControlPanelDataWorkItem::CControlPanelDataWorkItem((CControlPanelDataWorkItem *)v7);
        else
          v4 = 0LL;
        *((_QWORD *)this + 10) = v4;
        if ( v4 )
        {
          CategoryOfPage = CControlPanelDataWorkItem::Initialize(
                             v4,
                             (CControlPanelCategoryModuleInner *)((char *)this - 224),
                             *((struct CControlPanelAppletList **)this + 6),
                             *((struct CControlPanelCategoryList **)this + 7),
                             *((struct CControlPanelTasks **)this + 8),
                             *((_BYTE *)this + 128),
                             *((IUnknown **)this - 1),
                             0LL,
                             0LL);
          if ( CategoryOfPage >= 0 )
          {
            CategoryOfPage = CControlPanelCategoryModuleInner::_AddElements((CControlPanelCategoryModuleInner *)((char *)this - 224));
            if ( CategoryOfPage >= 0 )
            {
              CategoryOfPage = IUnknown_QueryServiceObject(
                                 *((struct IUnknown **)this - 1),
                                 &IID_IFrameManager,
                                 &OID_FrameTaskManager,
                                 &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                                 (void **)punk);
              if ( CategoryOfPage >= 0 )
              {
                CategoryOfPage = ((__int64 (__fastcall *)(IUnknown *, _QWORD, GUID *, __int64))punk[0]->lpVtbl[1].QueryInterface)(
                                   punk[0],
                                   *((_QWORD *)this + 10),
                                   &GUID_4ca58c83_301b_427c_9aee_296a04cd1066,
                                   1LL);
                ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
              }
            }
          }
        }
        else
        {
          CategoryOfPage = -2147024882;
        }
      }
    }
  }
  if ( !*((_BYTE *)this + 73)
    && !*((_BYTE *)this + 74)
    && !*((_BYTE *)this + 128)
    && (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v4,
      &PerfTrack_ControlPanel_CategoryNavigation_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)punk);
  }
  *((_BYTE *)this + 161) = 1;
  return (unsigned int)CategoryOfPage;
}
