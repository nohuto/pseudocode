/*
 * XREFs of ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001E8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18007809C (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProjectionManager::SubscribeToServices(CProjectionManager *this, struct IServiceProvider *a2)
{
  IServiceProvider_vtbl *v2; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 *v6; // rbx
  unsigned int v7; // r9d
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  IServiceProvider_vtbl *v10; // rax
  HRESULT (__cdecl *v11)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  unsigned int v12; // r9d
  unsigned int v13; // r9d
  HRESULT (__cdecl *v14)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HRESULT (__cdecl *v15)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  unsigned int v16; // ebx
  unsigned __int64 *v18; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v19; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v20; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v21; // [rsp+28h] [rbp-8h]
  unsigned __int64 *v22; // [rsp+28h] [rbp-8h]
  unsigned __int64 *savedregs; // [rsp+30h] [rbp+0h]
  unsigned __int64 *savedregsa; // [rsp+30h] [rbp+0h]
  unsigned __int64 *savedregsb; // [rsp+30h] [rbp+0h]
  unsigned __int64 *savedregsc; // [rsp+30h] [rbp+0h]
  unsigned __int64 *savedregsd; // [rsp+30h] [rbp+0h]
  __int64 v28; // [rsp+68h] [rbp+38h] BYREF
  __int64 v29; // [rsp+70h] [rbp+40h] BYREF
  __int64 v30; // [rsp+78h] [rbp+48h] BYREF

  v2 = a2->__vftable;
  v30 = 0LL;
  QueryService = v2->QueryService;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v30,
                     &v28);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v6);
  LODWORD(v28) = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
                   a2,
                   &SID_IImmersiveMonitorService,
                   &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                   v6);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v28,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x103,
         v7,
         0LL,
         v18,
         savedregs) )
  {
    LODWORD(v28) = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v30 + 24LL))(
                     v30,
                     ((unsigned __int64)this + 72) & -(__int64)(this != (CProjectionManager *)72),
                     (char *)this + 192);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v28,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x109,
         v8,
         0LL,
         v19,
         savedregsa) )
  {
    v10 = a2->__vftable;
    v29 = 0LL;
    v11 = v10->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v29);
    LODWORD(v28) = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v11)(
                     a2,
                     &IID_IImmersiveApplicationNotificationService,
                     &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
                     &v29);
    if ( (int)v28 >= 0 )
      LODWORD(v28) = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v29 + 24LL))(
                       v29,
                       ((unsigned __int64)this + 88) & -(__int64)(this != (CProjectionManager *)72),
                       (char *)this + 196);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v29);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v28,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x114,
         v9,
         0LL,
         v20,
         savedregsb) )
  {
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 25);
    LODWORD(v28) = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v30)(
                     v30,
                     &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                     (char *)this + 200);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v28,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x119,
         v12,
         0LL,
         v21,
         savedregsc) )
  {
    v14 = a2->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 26);
    LODWORD(v28) = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v14)(
                     a2,
                     &IID_IAppViewManager,
                     &GUID_0aae586b_12be_4521_9e84_624c4833ff79,
                     (char *)this + 208);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v28,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x11E,
         v13,
         0LL,
         v22,
         savedregsd) )
  {
    v15 = a2->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 27);
    v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v15)(
            a2,
            &SID_ImmersiveApplicationArrayService,
            &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
            (char *)this + 216);
  }
  else
  {
    v16 = v28;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
  return v16;
}
