/*
 * XREFs of ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180030190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180087014 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProjectionManager::SubscribeToServices(
        CProjectionManager *this,
        struct IServiceProvider *a2,
        __int64 a3)
{
  IServiceProvider_vtbl *v3; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 *v7; // rbx
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  unsigned int v10; // r9d
  IServiceProvider_vtbl *v11; // rax
  HRESULT (__cdecl *v12)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  unsigned int v13; // r9d
  unsigned int v14; // r9d
  HRESULT (__cdecl *v15)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HRESULT (__cdecl *v16)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  unsigned int v17; // ebx
  unsigned __int64 *v19; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v20; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v21; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v22; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v23; // [rsp+28h] [rbp-8h]
  unsigned __int64 *savedregs; // [rsp+30h] [rbp+0h]
  unsigned __int64 *savedregsa; // [rsp+30h] [rbp+0h]
  unsigned __int64 *savedregsb; // [rsp+30h] [rbp+0h]
  unsigned __int64 *savedregsc; // [rsp+30h] [rbp+0h]
  unsigned __int64 *savedregsd; // [rsp+30h] [rbp+0h]
  int v29; // [rsp+68h] [rbp+38h] BYREF
  __int64 v30; // [rsp+70h] [rbp+40h] BYREF
  __int64 v31; // [rsp+78h] [rbp+48h] BYREF

  v3 = a2->__vftable;
  v31 = 0LL;
  QueryService = v3->QueryService;
  v7 = *(__int64 **)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&(&v31, &v29, a3);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v7);
  v29 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
          v7);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v29,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x104,
         v8,
         0LL,
         v19,
         savedregs) )
  {
    v29 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v31 + 24LL))(
            v31,
            ((unsigned __int64)this + 72) & -(__int64)(this != (CProjectionManager *)72),
            (char *)this + 192);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v29,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x10A,
         v9,
         0LL,
         v20,
         savedregsa) )
  {
    v11 = a2->__vftable;
    v30 = 0LL;
    v12 = v11->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v30);
    v29 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v12)(
            a2,
            &IID_IImmersiveApplicationNotificationService,
            &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
            &v30);
    if ( v29 >= 0 )
      v29 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v30 + 24LL))(
              v30,
              ((unsigned __int64)this + 88) & -(__int64)(this != (CProjectionManager *)72),
              (char *)this + 196);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v30);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v29,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x115,
         v10,
         0LL,
         v21,
         savedregsb) )
  {
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 25);
    v29 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v31)(
            v31,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            (char *)this + 200);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v29,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x11A,
         v13,
         0LL,
         v22,
         savedregsc) )
  {
    v15 = a2->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 26);
    v29 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v15)(
            a2,
            &IID_IAppViewManager,
            &GUID_0aae586b_12be_4521_9e84_624c4833ff79,
            (char *)this + 208);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v29,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x11F,
         v14,
         0LL,
         v23,
         savedregsd) )
  {
    v16 = a2->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 27);
    v17 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v16)(
            a2,
            &SID_ImmersiveApplicationArrayService,
            &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
            (char *)this + 216);
  }
  else
  {
    v17 = v29;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v31);
  return v17;
}
