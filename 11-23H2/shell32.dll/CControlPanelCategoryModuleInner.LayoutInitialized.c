/*
 * XREFs of ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CControlPanelDataWorkItem@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z
 *     ?Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPanelAppletList@@PEAVCControlPanelCategoryList@@PEAVCControlPanelTasks@@_NPEAUIUnknown@@PEAUIShellFolder2@@PEAUIEnumIDList@@@Z
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z
 *     ?LayoutInitialized@CControlPanelPage@@UEAAJXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 *     SHGetIDListFromObject
 *     SHGetStockIconInfo
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlPanelCategoryModuleInner::LayoutInitialized(CControlPanelCategoryModuleInner *this)
{
  _DWORD *v2; // rsi
  int v3; // r15d
  CControlPanelDataWorkItem *v4; // rcx
  int CategoryOfPage; // edi
  __int64 v6; // r8
  CControlPanelDataWorkItem *v7; // rax
  void *ppvOut; // [rsp+58h] [rbp-B0h] BYREF
  SHSTOCKICONINFO psii; // [rsp+68h] [rbp-A0h] BYREF
  OPERATION_START_PARAMETERS ppidl; // [rsp+288h] [rbp+180h] BYREF
  _EVENT_DATA_DESCRIPTOR punk; // [rsp+298h] [rbp+190h] BYREF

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
    CategoryOfPage = (*(__int64 (__fastcall **)(void *, GUID *, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)ppvOut + 40LL))(
                       ppvOut,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       &punk);
    if ( CategoryOfPage >= 0 )
    {
      CategoryOfPage = SHGetIDListFromObject((IUnknown *)punk.Ptr, (LPITEMIDLIST *)&ppidl);
      if ( CategoryOfPage >= 0 )
      {
        CategoryOfPage = CPL_GetCategoryOfPage(
                           *(LPCITEMIDLIST *)&ppidl.Version,
                           (CControlPanelCategoryModuleInner *)((char *)this + 132));
        *((_BYTE *)this + 128) = *v2 == -1;
        CoTaskMemFree(*(LPVOID *)&ppidl.Version);
      }
      (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)punk.Ptr + 16LL))(punk.Ptr);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    if ( CategoryOfPage >= 0 )
    {
      if ( *((_QWORD *)this + 10) )
      {
        if ( v3 != *v2 )
        {
          CategoryOfPage = CControlPanelCategoryModuleInner::_AddElements((CControlPanelCategoryModuleInner *)((char *)this - 224));
        }
      }
      else
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer((__int64)v4, &Shell32_ControlPanel_HomePage_Init_Start, v6, 1u, &punk);
        }
        ppidl.Flags = 0;
        *(_QWORD *)&ppidl.Version = 0xF500000001LL;
        OperationStart(&ppidl);
        memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
        psii.cbSize = 544;
        if ( SHGetStockIconInfo(SIID_APPLICATION, 0x100u, &psii) >= 0 )
        {
          *((_QWORD *)this + 14) = psii.hIcon;
          if ( SHGetStockIconInfo(SIID_APPLICATION, 0x101u, &psii) >= 0 )
          {
            *((_QWORD *)this + 15) = psii.hIcon;
          }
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
        v7 = (CControlPanelDataWorkItem *)operator new(0x88uLL);
        punk.Ptr = (ULONGLONG)v7;
        if ( v7 )
        {
          v4 = CControlPanelDataWorkItem::CControlPanelDataWorkItem(v7);
        }
        else
        {
          v4 = 0LL;
        }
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
                                 (void **)&punk);
              if ( CategoryOfPage >= 0 )
              {
                CategoryOfPage = (*(__int64 (__fastcall **)(ULONGLONG, _QWORD, GUID *, __int64))(*(_QWORD *)punk.Ptr
                                                                                               + 24LL))(
                                   punk.Ptr,
                                   *((_QWORD *)this + 10),
                                   &GUID_4ca58c83_301b_427c_9aee_296a04cd1066,
                                   1LL);
                (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)punk.Ptr + 16LL))(punk.Ptr);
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
    McGenEventWrite_EtwEventWriteTransfer((__int64)v4, &PerfTrack_ControlPanel_CategoryNavigation_Stop, v6, 1u, &punk);
  }
  *((_BYTE *)this + 161) = 1;
  return (unsigned int)CategoryOfPage;
}
