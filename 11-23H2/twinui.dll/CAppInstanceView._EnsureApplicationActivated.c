/*
 * XREFs of ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ?_GetTaskCompletionCategoryFlag@CAppInstanceView@@AEAAJPEAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z
 *     ?_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ
 *     ?ComponentUIHostedActivationManager_CreateInstance@@YAJPEAPEAUIComponentUIHostedActivationManager@@@Z
 *     ?GetGlobalDCompDevice@CAppInstanceView@@AEAAJPEAPEAUIDCompositionDesktopDevice@@@Z
 *     ?GetGlobalDXGIDevice@CAppInstanceView@@AEAAJPEAPEAUIDXGIDevice1@@@Z
 *     ?HandlePostActivationTasksCFD@CAppInstanceView@@AEAAJPEAUIHostedApplicationFrameWindow@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::_EnsureApplicationActivated(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        struct IDCompositionDesktopDevice *a8)
{
  struct IDCompositionDesktopDevice *v11; // rbx
  _DWORD *v12; // r15
  int TaskCompletionCategoryFlag; // eax
  unsigned int v14; // ebx
  IUnknown **v16; // r14
  int Instance; // eax
  __int64 v18; // rdx
  int GlobalDCompDevice; // eax
  int GlobalDXGIDevice; // eax
  __int64 v21; // rdx
  IUnknown *v22; // rdi
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  struct IHostedApplicationFrameWindow *v24[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  struct IDXGIDevice1 *v26; // [rsp+90h] [rbp+40h] BYREF
  __int64 v27; // [rsp+98h] [rbp+48h]

  v27 = a2;
  v11 = a8;
  *(_BYTE *)a8 = 0;
  if ( !*(_QWORD *)(a1 + 336) || *(_BYTE *)(a1 + 248) )
  {
    v12 = (_DWORD *)(a1 + 448);
    TaskCompletionCategoryFlag = CAppInstanceView::_GetTaskCompletionCategoryFlag(
                                   (IUnknown **)a1,
                                   (enum PLM_TASKCOMPLETION_CATEGORY_FLAGS *)(a1 + 448));
    v14 = TaskCompletionCategoryFlag;
    if ( TaskCompletionCategoryFlag < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1672LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)TaskCompletionCategoryFlag);
      return v14;
    }
    v24[0] = 0LL;
    v16 = (IUnknown **)(a1 + 296);
    IUnknown_SetSite(*(IUnknown **)(a1 + 296), (IUnknown *)a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 296));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 296));
    Instance = ComponentUIHostedActivationManager_CreateInstance((struct IComponentUIHostedActivationManager **)(a1 + 296));
    v14 = Instance;
    if ( Instance >= 0 )
    {
      Instance = IUnknown_SetSite(*v16, (IUnknown *)a1);
      v14 = Instance;
      if ( Instance >= 0 )
      {
        a8 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
        GlobalDCompDevice = CAppInstanceView::GetGlobalDCompDevice((IUnknown **)a1, &a8);
        v14 = GlobalDCompDevice;
        if ( GlobalDCompDevice >= 0 )
        {
          v26 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
          GlobalDXGIDevice = CAppInstanceView::GetGlobalDXGIDevice((IUnknown **)a1, &v26);
          v14 = GlobalDXGIDevice;
          if ( GlobalDXGIDevice >= 0 )
          {
            v22 = *v16;
            QueryInterface = (*v16)->lpVtbl[1].QueryInterface;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v24);
            GlobalDXGIDevice = ((__int64 (__fastcall *)(IUnknown *, struct IDCompositionDesktopDevice *, __int64, __int64, _DWORD, struct IDXGIDevice1 *, struct IHostedApplicationFrameWindow **))QueryInterface)(
                                 v22,
                                 a8,
                                 v27,
                                 2LL,
                                 *v12,
                                 v26,
                                 v24);
            v14 = GlobalDXGIDevice;
            if ( GlobalDXGIDevice >= 0 )
            {
              GlobalDXGIDevice = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64, __int64, __int64))(*v16)->lpVtbl[1].AddRef)(
                                   *v16,
                                   0LL,
                                   a6,
                                   a4,
                                   a3,
                                   a7);
              v14 = GlobalDXGIDevice;
              if ( GlobalDXGIDevice >= 0 )
              {
                GlobalDXGIDevice = IUnknown_SetSite(*v16, 0LL);
                v14 = GlobalDXGIDevice;
                if ( GlobalDXGIDevice >= 0 )
                {
                  GlobalDXGIDevice = CAppInstanceView::HandlePostActivationTasksCFD((CAppInstanceView *)a1, v24[0]);
                  v14 = GlobalDXGIDevice;
                  if ( GlobalDXGIDevice >= 0 )
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v24);
                    return 0LL;
                  }
                  v21 = 1690LL;
                }
                else
                {
                  v21 = 1689LL;
                }
              }
              else
              {
                v21 = 1688LL;
              }
            }
            else
            {
              v21 = 1686LL;
            }
          }
          else
          {
            v21 = 1685LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v21,
            (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
            (const char *)(unsigned int)GlobalDXGIDevice);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1683LL,
            (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
            (const char *)(unsigned int)GlobalDCompDevice);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
        goto LABEL_26;
      }
      v18 = 1680LL;
    }
    else
    {
      v18 = 1679LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)(unsigned int)Instance);
LABEL_26:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v24);
    return v14;
  }
  CAppInstanceView::_OnHostedApplicationReactivated((CAppInstanceView *)a1);
  *(_BYTE *)v11 = 1;
  return 0LL;
}
