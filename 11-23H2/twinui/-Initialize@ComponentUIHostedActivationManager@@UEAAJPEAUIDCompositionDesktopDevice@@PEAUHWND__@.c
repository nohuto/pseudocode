/*
 * XREFs of ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUIDXGIDevice1@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18030AC80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x1801786C0 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ??4?$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDCompositionDesktopDevice@@@Z @ 0x180212354 (--4-$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDCompositionDesktopDev.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F5864 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ?InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18030AAA0 (-InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?ComponentUIHostedAppFrame_CreateInstance@@YAJPEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18031B2D4 (-ComponentUIHostedAppFrame_CreateInstance@@YAJPEAPEAUIHostedApplicationFrameWindow@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIHostedActivationManager::Initialize(
        __int64 a1,
        HWND a2,
        HWND a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        IUnknown **a7)
{
  int WorkerWindow; // edi
  __int64 v11; // rdx
  UINT v13; // eax
  IUnknown **v14; // rsi
  ComponentUIHostedActivationManager *v15; // r14
  HRESULT v16; // ebx
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  IUnknown *v20; // rdi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int inited; // eax
  __int64 v23; // rdx
  __int64 v24; // [rsp+30h] [rbp-30h] BYREF
  __int64 v25; // [rsp+38h] [rbp-28h] BYREF
  __int64 v26; // [rsp+40h] [rbp-20h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a7 = 0LL;
  WorkerWindow = CImpWorkerWndProc::HrCreateWorkerWindow((CImpWorkerWndProc *)(a1 + 112), a2);
  if ( WorkerWindow < 0 )
  {
    v11 = 77LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)WorkerWindow);
    return (unsigned int)WorkerWindow;
  }
  v13 = RegisterWindowMessageW(L"CoreWindowFirstActivated");
  ChangeWindowMessageFilterEx(*(HWND *)(a1 + 120), v13, 1u, 0LL);
  Microsoft::WRL::ComPtr<IDCompositionDesktopDevice>::operator=((__int64 *)(a1 + 224), (__int64)a2);
  if ( *(_QWORD *)(a1 + 232) != a6 )
  {
    v25 = a6;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v25);
    v25 = *(_QWORD *)(a1 + 232);
    *(_QWORD *)(a1 + 232) = a6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  }
  Rect = 0LL;
  GetWindowRect(a3, &Rect);
  MapWindowPoints(a3, 0LL, (LPPOINT)&Rect, 2u);
  *(tagRECT *)(a1 + 128) = Rect;
  v14 = (IUnknown **)(a1 + 336);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 336));
  WorkerWindow = ComponentUIHostedAppFrame_CreateInstance((struct IHostedApplicationFrameWindow **)(a1 + 336));
  if ( WorkerWindow < 0 )
  {
    v11 = 96LL;
    goto LABEL_3;
  }
  v15 = (ComponentUIHostedActivationManager *)(a1 - 32);
  v16 = IUnknown_SetSite(*v14, (IUnknown *)(a1 - 32));
  if ( v16 >= 0 )
  {
    v16 = ((__int64 (__fastcall *)(IUnknown *, tagRECT *, HWND))(*v14)->__vftable[1].QueryInterface)(*v14, &Rect, a3);
    if ( v16 < 0 )
    {
      v17 = 98LL;
      goto LABEL_10;
    }
    v26 = 0LL;
    v18 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v14,
            &v26);
    v16 = v18;
    if ( v18 >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(__int64, HWND, tagRECT *))(*(_QWORD *)v26 + 32LL))(v26, a3, &Rect);
      v16 = v18;
      if ( v18 >= 0 )
      {
        v24 = 0LL;
        v20 = *v14;
        QueryInterface = (*v14)->QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        inited = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
                   v20,
                   &GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a,
                   &v24);
        v16 = inited;
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 24LL))(v24, a5);
          v16 = inited;
          if ( inited >= 0 )
          {
            inited = ComponentUIHostedActivationManager::InitHostTargetAndRootVisual(v15);
            v16 = inited;
            if ( inited >= 0 )
            {
              if ( *v14 )
                ((void (__fastcall *)(IUnknown *))(*v14)->AddRef)(*v14);
              *a7 = *v14;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
              v16 = 0;
              goto LABEL_28;
            }
            v23 = 108LL;
          }
          else
          {
            v23 = 105LL;
          }
        }
        else
        {
          v23 = 104LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          (const char *)(unsigned int)inited);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
LABEL_28:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        return (unsigned int)v16;
      }
      v19 = 101LL;
    }
    else
    {
      v19 = 100LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_28;
  }
  v17 = 97LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v16);
  return (unsigned int)v16;
}
