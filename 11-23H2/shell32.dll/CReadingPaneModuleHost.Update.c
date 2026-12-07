/*
 * XREFs of ?Update@CReadingPaneModuleHost@@QEAAXH@Z
 * Callers:
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ
 *     ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z
 *     ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ
 *     ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall CReadingPaneModuleHost::Update(CReadingPaneModuleHost *this, int a2)
{
  BOOL v4; // edi
  HWND v5; // rax
  HRESULT v6; // eax
  BOOL v7; // ecx
  __int64 v8; // rcx
  _DWORD v9[2]; // [rsp+30h] [rbp-50h] BYREF
  CReadingPaneModuleHost *v10; // [rsp+38h] [rbp-48h]
  void *v11; // [rsp+40h] [rbp-40h]
  __int64 v12; // [rsp+48h] [rbp-38h]
  BOOL v13; // [rsp+50h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-28h] BYREF
  BOOL value; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF
  void *v17; // [rsp+70h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 42)
    && !(unsigned int)SHWindowsPolicy((__int64)&POLID_NoReadingPane)
    && !*((_DWORD *)this + 88) )
  {
    *((_DWORD *)this + 88) = 1;
    v4 = 0;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 45),
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) < 0 )
    {
      goto LABEL_17;
    }
    if ( !a2 && PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", &value) >= 0 && !value )
    {
      v5 = (HWND)(*(__int64 (__fastcall **)(CReadingPaneModuleHost *))(*(_QWORD *)this + 360LL))(this);
      ShowWindow(v5, 0);
    }
    v17 = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 45),
           &IID_IFolderView,
           &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &v17) >= 0 )
    {
      v16 = 0LL;
      if ( (*(int (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)v17 + 64LL))(
             v17,
             1LL,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             &v16) >= 0 )
      {
        v8 = *((_QWORD *)this + 47);
        if ( v8 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, 0LL);
          ATL::AtlComPtrAssign((struct IUnknown **)this + 47, 0LL);
        }
        IUnknown_GetCurrentBrowserProgressSession(*((struct IUnknown **)this + 45), (unsigned int *)&v13);
        v9[0] = v13;
        v9[1] = a2;
        v10 = this;
        v11 = ppvOut;
        v12 = v16;
        v4 = (int)CReadingPaneModuleHost::_QueueUpdateWorkItem(
                    (struct IUnknown **)this,
                    (const struct READINGPANEHOST_UPDATE_PARAMS *)v9) >= 0;
      }
      else
      {
        v6 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewHandlerRunning", &v13);
        v7 = v13;
        if ( v6 < 0 )
        {
          v7 = 0;
        }
        if ( v7 )
        {
          CReadingPaneModuleHost::_UnloadCurrentPreviewer(this, (struct IPropertyBag *)ppvOut);
        }
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v16);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
    if ( !v4 )
    {
LABEL_17:
      *((_DWORD *)this + 88) = 0;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
}
