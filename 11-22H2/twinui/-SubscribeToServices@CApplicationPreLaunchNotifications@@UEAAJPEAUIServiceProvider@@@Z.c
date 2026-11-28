/*
 * XREFs of ?SubscribeToServices@CApplicationPreLaunchNotifications@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001E7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18007809C (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunchNotifications::SubscribeToServices(
        CApplicationPreLaunchNotifications *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  unsigned int v5; // r9d
  IServiceProvider_vtbl *v6; // rax
  HRESULT (__cdecl *v7)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v8; // ebx
  unsigned __int64 *v10; // [rsp+28h] [rbp-10h]
  unsigned __int64 *v11; // [rsp+30h] [rbp-8h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 15);
  LODWORD(v12) = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))QueryService)(
                   a2,
                   &SID_ImmersiveApplicationArrayService,
                   &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                   (char *)this + 120);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v12,
         L"shell\\twinui\\prelaunch\\lib\\prelaunchnotificationsimpl.cpp",
         (const unsigned __int16 *)0x1D4,
         v5,
         0LL,
         v10,
         v11) )
  {
    v6 = a2->__vftable;
    v12 = 0LL;
    v7 = v6->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
    v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v7)(
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v12);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v12 + 24LL))(
             v12,
             ((unsigned __int64)this + 96) & -(__int64)(this != (CApplicationPreLaunchNotifications *)40),
             (char *)this + 112);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
  }
  else
  {
    return (unsigned int)v12;
  }
  return (unsigned int)v8;
}
