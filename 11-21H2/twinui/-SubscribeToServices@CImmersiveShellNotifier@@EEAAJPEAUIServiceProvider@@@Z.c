/*
 * XREFs of ?SubscribeToServices@CImmersiveShellNotifier@@EEAAJPEAUIServiceProvider@@@Z @ 0x18003AA30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellNotifier::SubscribeToServices(
        CImmersiveShellNotifier *this,
        struct IServiceProvider *a2)
{
  IServiceProvider_vtbl *v2; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 *v6; // rbx
  int v7; // ebx
  HRESULT (__cdecl *v8)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v9)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2->__vftable;
  v11 = 0LL;
  QueryService = v2->QueryService;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v11, &v12);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v6);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         v6);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v11 + 24LL))(
           v11,
           ((unsigned __int64)this + 64) & -(__int64)(this != (CImmersiveShellNotifier *)24),
           (char *)this + 92);
    if ( v7 >= 0 )
    {
      v8 = a2->QueryService;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 12);
      v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v8)(
             a2,
             &SID_GlobalDesktopVisibilityService,
             &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
             (char *)this + 96);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 12) + 32LL))(
               *((_QWORD *)this + 12),
               1LL,
               ((unsigned __int64)this + 72) & -(__int64)(this != (CImmersiveShellNotifier *)24),
               (char *)this + 88);
        if ( v7 >= 0 )
        {
          v9 = a2->QueryService;
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 13);
          v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v9)(
                 a2,
                 &SID_IImmersiveMonitorService,
                 &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                 (char *)this + 104);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v11);
  return (unsigned int)v7;
}
