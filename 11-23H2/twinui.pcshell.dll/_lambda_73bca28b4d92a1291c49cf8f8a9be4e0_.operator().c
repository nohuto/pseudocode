/*
 * XREFs of _lambda_73bca28b4d92a1291c49cf8f8a9be4e0_::operator()
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_73bca28b4d92a1291c49cf8f8a9be4e0___1_long_::Invoke
 * Callees:
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_SwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIAsyncCallback@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?WindowFromViewWrapper@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUHWND__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_73bca28b4d92a1291c49cf8f8a9be4e0_::operator()(__int64 a1, int a2)
{
  HWND v3; // r15
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **); // rbx
  int v6; // ebx
  HWND v7; // rsi
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **); // rbx
  __int64 v10; // rdi
  void *v11; // rax
  __int64 v12; // rbx
  __int64 v14[3]; // [rsp+30h] [rbp-18h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v15; // [rsp+80h] [rbp+38h] BYREF
  int v16; // [rsp+88h] [rbp+40h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v17; // [rsp+90h] [rbp+48h] BYREF
  HWND v18; // [rsp+98h] [rbp+50h] BYREF

  v16 = a2;
  v17 = 0LL;
  v3 = 0LL;
  v18 = 0LL;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(__int64 (__fastcall **)(__int64, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **))(*(_QWORD *)v4 + 48LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v17);
  v6 = v5(v4, &v17);
  if ( v6 >= 0 )
  {
    v14[0] = 0LL;
    v6 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v17,
           v14);
    if ( v6 >= 0 )
    {
      v6 = WindowFromViewWrapper(
             (__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))v17,
             &v18);
      v3 = v18;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v14);
  }
  v15 = 0LL;
  v7 = 0LL;
  v18 = 0LL;
  if ( v6 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    v9 = *(__int64 (__fastcall **)(__int64, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **))(*(_QWORD *)v8 + 56LL);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v15);
    v6 = v9(v8, &v15);
    if ( v6 >= 0 )
    {
      v6 = WindowFromViewWrapper(
             (__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))v15,
             &v18);
      v7 = v18;
    }
  }
  v16 = 0;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 8) + 64LL))(*(_QWORD *)(a1 + 8), &v16);
  }
  v10 = *(_QWORD *)(a1 + 8);
  if ( v6 < 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v10 + 72LL))(*(_QWORD *)(a1 + 8), (unsigned int)v6);
  }
  else
  {
    v18 = *(HWND *)(a1 + 8);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
    v11 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = (__int64)v11;
    if ( v11 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>((__int64)v11);
      *(_QWORD *)(v12 + 16) = 0LL;
      if ( (HWND *)(v12 + 16) != &v18 )
      {
        *(_QWORD *)(v12 + 16) = v10;
        v18 = 0LL;
      }
      *(_QWORD *)v12 = off_1807CFF18;
    }
    else
    {
      v12 = 0LL;
    }
    v14[0] = v12;
    v6 = CAppViewManager::_SwitchAsyncWorker(*(CAppViewManager **)a1, v3, v7, v16, v15, (struct IAsyncCallback *)v12);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v14);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v18);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v6;
}
