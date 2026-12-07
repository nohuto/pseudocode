/*
 * XREFs of ?_HandleViewNavigationRequested@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@6@PEAUIViewEventArgsForNavigationRequest@3456@@Z
 * Callers:
 *     ?_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByTaskWindow@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByTaskWindow@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??$As@UIImmersiveApplication@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0CTaskWindowFinder@@QEAA@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ConditionallyNotifyUAOfLaunch@AppActivationPropertySetHelpers@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
void __fastcall CApplicationManager::_HandleViewNavigationRequested(
        CApplicationManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Foundation::Collections::IPropertySet *a3,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForNavigationRequest *a4)
{
  CTaskWindowFinder *v8; // rbx
  PVOID Ptr; // rdi
  int (__fastcall *v10)(PVOID, __int64, __int64 *); // rbx
  void (__fastcall *v11)(char *, GUID *, IUnknown **); // rbx
  void (__fastcall *v12)(char *, GUID *, IUnknown **); // rbx
  __int64 v13; // rdx
  unsigned int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  int (__fastcall *v17)(__int64, LPCWSTR *); // rdi
  struct Windows::Foundation::Collections::IPropertySet *v18; // r8
  int v19; // eax
  int v20; // eax
  int v21; // [rsp+38h] [rbp-29h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-21h] BYREF
  __int64 v23; // [rsp+48h] [rbp-19h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-11h] BYREF
  void *v25; // [rsp+58h] [rbp-9h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-1h] BYREF
  __int64 v27; // [rsp+68h] [rbp+7h] BYREF
  LPCWSTR psz; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+78h] [rbp+17h] BYREF
  __int64 v30; // [rsp+80h] [rbp+1Fh]
  __int64 v31; // [rsp+88h] [rbp+27h] BYREF
  __int64 v32; // [rsp+90h] [rbp+2Fh] BYREF
  char v33; // [rsp+98h] [rbp+37h]
  int v34; // [rsp+A0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v21 = 0;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v24);
  v8 = CTaskWindowFinder::CTaskWindowFinder((CTaskWindowFinder *)&psz, a2);
  v31 = *(_QWORD *)v8;
  v32 = *((_QWORD *)v8 + 1);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v32);
  v33 = *((_BYTE *)v8 + 16);
  v34 = 0;
  LODWORD(v8) = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByTaskWindow>(
                  (__int64)this,
                  (__int64)&v31,
                  &v24,
                  0LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v32);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v29);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( (int)v8 >= 0 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveApplication>(&v24, &v27);
    v23 = 0LL;
    Ptr = CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
    v10 = *(int (__fastcall **)(PVOID, __int64, __int64 *))(*(_QWORD *)Ptr + 56LL);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v23);
    if ( v10(Ptr, v27, &v23) >= 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
      punk = 0LL;
      v21 = 2;
      v11 = *(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this + 6) + 32LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
      v11((char *)this + 48, &GUID_00000000_0000_0000_c000_000000000046, &punk);
      LODWORD(v11) = IUnknown_QueryService(
                       punk,
                       &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                       &GUID_1179f45a_7e9a_4bf8_b4a3_fc9b01db08c1,
                       &ppvOut);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
      if ( (int)v11 >= 0
        && (*(int (__fastcall **)(void *, __int64, struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             v23,
             a3) >= 0 )
      {
        v25 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v25);
        punk = 0LL;
        v21 = 9;
        v12 = *(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this + 6) + 32LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
        v12((char *)this + 48, &GUID_00000000_0000_0000_c000_000000000046, &punk);
        LODWORD(v12) = IUnknown_QueryService(
                         punk,
                         &GUID_872c4837_95b9_4aed_8dd6_7d971253eaaa,
                         &GUID_872c4837_95b9_4aed_8dd6_7d971253eaaa,
                         &v25);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
        if ( (int)v12 >= 0 )
        {
          v21 = 0;
          if ( (*(int (__fastcall **)(void *, __int64, struct Windows::Foundation::Collections::IPropertySet *, int *))(*(_QWORD *)v25 + 80LL))(
                 v25,
                 v23,
                 a3,
                 &v21) >= 0 )
          {
            if ( v21 )
            {
              LOBYTE(v13) = 1;
              v20 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForNavigationRequest *, __int64))(*(_QWORD *)a4 + 72LL))(
                      a4,
                      v13);
              if ( v20 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  6074LL,
                  (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                  (const char *)(unsigned int)v20);
              }
            }
          }
        }
        v14 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v24)[80])(v24);
        v15 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForNavigationRequest *, _QWORD))(*(_QWORD *)a4 + 56LL))(
                a4,
                v14);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            6080LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
            (const char *)(unsigned int)v15);
        }
        psz = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        v16 = v27;
        v17 = *(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v27 + 32LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz);
        v29 = -1LL;
        v30 = -1LL;
        if ( v17(v16, &psz) >= 0 )
        {
          v19 = AppActivationPropertySetHelpers::ConditionallyNotifyUAOfLaunch(psz, (const unsigned __int16 *)a3, v18);
          if ( v19 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              6090LL,
              (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
              (const char *)(unsigned int)v19);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v25);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v27);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v24);
}
