/*
 * XREFs of ?UnsubscribeFromServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800124A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProjectionManager::UnsubscribeFromServices(
        CProjectionManager *this,
        struct IServiceProvider *a2,
        __int64 a3)
{
  IServiceProvider_vtbl *v5; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 *v7; // rbx
  IServiceProvider_vtbl *v8; // rax
  HRESULT (__cdecl *v9)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 48) )
  {
    v5 = a2->__vftable;
    v11 = 0LL;
    QueryService = v5->QueryService;
    v7 = *(__int64 **)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&(&v11, &v12, a3);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v7);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           v7) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 32LL))(v11, *((unsigned int *)this + 48));
    *((_DWORD *)this + 48) = 0;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v11);
  }
  if ( *((_DWORD *)this + 49) )
  {
    v8 = a2->__vftable;
    v11 = 0LL;
    v9 = v8->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v11);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v9)(
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v11) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 32LL))(v11, *((unsigned int *)this + 49));
    *((_DWORD *)this + 49) = 0;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 26);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 27);
  return 0LL;
}
