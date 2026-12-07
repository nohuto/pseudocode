/*
 * XREFs of ?HandleInitialPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 * Callers:
 *     ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@6@@Z
 * Callees:
 *     ?_HandleCreation_EnsureApplicationView@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?_HandleViewCreation_SynchronizeInitialPosition@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CApplicationManager::HandleInitialPosition(
        CApplicationManager *this,
        void (__fastcall ***a2)(struct IImmersiveApplicationInternal *, GUID *, COperationWaiter **),
        struct IUnknown *a3,
        struct IPresentationRequestedArgs *a4,
        struct IImmersiveApplicationInternal *a5)
{
  CApplicationManager *v9; // rcx
  int v10; // ebx
  void (__fastcall *v11)(struct IImmersiveApplicationInternal *, GUID *, COperationWaiter **); // rbx
  int v12; // eax
  void (__fastcall *v13)(char *, GUID *, IUnknown **); // rbx
  IUnknown *v14; // rax
  struct IImmersiveApplicationInternal *v15; // rdi
  void (__fastcall *v17)(struct IImmersiveApplicationInternal *, GUID *, __int64 *); // rbx
  PVOID Ptr; // rdi
  __int64 (__fastcall *v19)(PVOID, __int64, IUnknown **); // rbx
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  struct IApplicationView *v23; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v25; // [rsp+80h] [rbp+30h] BYREF

  LODWORD(v25) = 0;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v23);
  v10 = CApplicationManager::_HandleCreation_EnsureApplicationView(v9, a2, 0LL, &v23);
  if ( v10 >= 0 )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v22 = 0LL;
    v11 = (*a2)[63];
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v22);
    if ( ((int (__fastcall *)(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, COperationWaiter **), __int64 *))v11)(
           a2,
           &v22) >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 224LL))(v22);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3499LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          (const char *)(unsigned int)v12);
      }
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
    punk = 0LL;
    LODWORD(v25) = 2;
    v13 = *(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this - 24) + 32LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
    v13((char *)this - 192, &GUID_00000000_0000_0000_c000_000000000046, &punk);
    v10 = IUnknown_QueryService(
            punk,
            &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
            &GUID_1179f45a_7e9a_4bf8_b4a3_fc9b01db08c1,
            &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
    if ( v10 < 0 )
    {
      goto LABEL_10;
    }
    v14 = 0LL;
    punk = 0LL;
    v15 = a5;
    if ( a5 )
    {
      v25 = 0LL;
      v17 = **(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, __int64 *))a5;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v25);
      v17(v15, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v25);
      Ptr = CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
      v19 = *(__int64 (__fastcall **)(PVOID, __int64, IUnknown **))(*(_QWORD *)Ptr + 56LL);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&punk);
      v10 = v19(Ptr, v25, &punk);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v25);
      if ( v10 < 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&punk);
        if ( v10 >= 0 )
        {
          v10 = CApplicationManager::_HandleViewCreation_SynchronizeInitialPosition(
                  (CApplicationManager *)((char *)this - 240),
                  (struct IImmersiveApplicationInternal *)a2);
        }
LABEL_10:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v22);
        goto LABEL_11;
      }
      v14 = punk;
    }
    v10 = (*(__int64 (__fastcall **)(void *, struct IApplicationView *, struct IUnknown *, struct IPresentationRequestedArgs *, IUnknown *))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            v23,
            a3,
            a4,
            v14);
    goto LABEL_8;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v23);
  return (unsigned int)v10;
}
