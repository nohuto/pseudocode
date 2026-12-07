/*
 * XREFs of ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProjectionManager::SubscribeToServices(CProjectionManager *this, struct IServiceProvider *a2)
{
  IServiceProviderVtbl *lpVtbl; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 *v6; // rbx
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r9
  IServiceProviderVtbl *v10; // rax
  HRESULT (__cdecl *v11)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v12; // r9
  __int64 v13; // r9
  HRESULT (__cdecl *v14)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v15)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  unsigned int v16; // ebx
  __int64 v18; // [rsp+68h] [rbp+38h] BYREF
  __int64 v19; // [rsp+70h] [rbp+40h] BYREF
  __int64 v20; // [rsp+78h] [rbp+48h] BYREF

  lpVtbl = a2->lpVtbl;
  v20 = 0LL;
  QueryService = lpVtbl->QueryService;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v20,
                     &v18);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v6);
  LODWORD(v18) = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
                   a2,
                   &SID_IImmersiveMonitorService,
                   &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                   v6);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v18,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x103,
         v7,
         0LL) )
  {
    LODWORD(v18) = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v20 + 24LL))(
                     v20,
                     ((unsigned __int64)this + 72) & -(__int64)(this != (CProjectionManager *)72),
                     (char *)this + 192);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v18,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x109,
         v8,
         0LL) )
  {
    v10 = a2->lpVtbl;
    v19 = 0LL;
    v11 = v10->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v19);
    LODWORD(v18) = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v11)(
                     a2,
                     &IID_IImmersiveApplicationNotificationService,
                     &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
                     &v19);
    if ( (int)v18 >= 0 )
    {
      LODWORD(v18) = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v19 + 24LL))(
                       v19,
                       ((unsigned __int64)this + 88) & -(__int64)(this != (CProjectionManager *)72),
                       (char *)this + 196);
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v19);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v18,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x114,
         v9,
         0LL) )
  {
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 25);
    LODWORD(v18) = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v20)(
                     v20,
                     &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                     (char *)this + 200);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v18,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x119,
         v12,
         0LL) )
  {
    v14 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 26);
    LODWORD(v18) = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v14)(
                     a2,
                     &IID_IAppViewManager,
                     &GUID_0aae586b_12be_4521_9e84_624c4833ff79,
                     (char *)this + 208);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v18,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x11E,
         v13,
         0LL) )
  {
    v15 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 27);
    v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v15)(
            a2,
            &SID_ImmersiveApplicationArrayService,
            &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
            (char *)this + 216);
  }
  else
  {
    v16 = v18;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  return v16;
}
