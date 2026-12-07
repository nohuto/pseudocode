/*
 * XREFs of ?ConsolidateView@CAppViewManager@@UEAAJPEAUIImmersiveApplication@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ConsolidateView@CAppViewManagerTelemetry@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_TransferAllWindowsToNextGlom@CAppViewManager@@AEAAJPEAUIImmersiveApplication@@0W4ApplicationDisappearReason@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCalledOnIAMThread@CIAMGlobals@@QEBA_NXZ
 *     ?StartActivity@ConsolidateView@CAppViewManagerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_::__lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9___1_long_::DelegateInvokeHelper_IAsyncCallback__lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9___1_long_
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CAppViewManager::ConsolidateView(
        CAppViewManager *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3)
{
  CIAMGlobals *v6; // rcx
  unsigned int Glom; // ebx
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  RTL_SRWLOCK *v10; // rdi
  struct IImmersiveApplication *v12; // [rsp+20h] [rbp-E0h] BYREF
  struct IImmersiveApplication *v13; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  struct IImmersiveApplication *v16; // [rsp+40h] [rbp-C0h] BYREF
  struct IImmersiveApplication *v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v19[40]; // [rsp+60h] [rbp-A0h] BYREF

  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v19,
    (__int64)"ConsolidateView");
  v19[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::ConsolidateView::`vftable';
  CAppViewManagerTelemetry::ConsolidateView::StartActivity((CAppViewManagerTelemetry::ConsolidateView *)v19);
  v14 = (__int64)this - 40;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
  v13 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
  v12 = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
  v15 = (__int64)this - 40;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
  v16 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
  v17 = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
  if ( CIAMGlobals::IsCalledOnIAMThread(v6) )
  {
    Glom = CAppViewManager::_TransferAllWindowsToNextGlom(
             (__int64)this - 40,
             (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
             (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a3,
             -2);
  }
  else
  {
    v8 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      v9 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_IAsyncCallback__lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9___1_long_::DelegateInvokeHelper_IAsyncCallback__lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9___1_long_(
             v8,
             &v15);
    }
    else
    {
      v9 = 0LL;
    }
    v18[0] = (__int64)v9;
    v10 = CApplicationManagerUtility::g_pIAMGlobals;
    v18[1] = (__int64)CApplicationManagerUtility::g_pIAMGlobals;
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    Glom = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64))(**((_QWORD **)this + 10) + 72LL))(
             *((_QWORD *)this + 10),
             v9,
             1LL);
    if ( v10 )
    {
      ReleaseSRWLockExclusive(v10);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v18);
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v19, Glom);
  lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_::__lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_(&v15);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v14);
  CAppViewManagerTelemetry::ConsolidateView::~ConsolidateView(v19);
  return Glom;
}
