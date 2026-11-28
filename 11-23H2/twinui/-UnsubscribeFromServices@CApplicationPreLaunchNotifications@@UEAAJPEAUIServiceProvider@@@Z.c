/*
 * XREFs of ?UnsubscribeFromServices@CApplicationPreLaunchNotifications@@UEAAJPEAUIServiceProvider@@@Z @ 0x180090C20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunchNotifications::UnsubscribeFromServices(
        CApplicationPreLaunchNotifications *this,
        struct IServiceProvider *a2)
{
  IServiceProvider_vtbl *v4; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 28) )
  {
    v4 = a2->__vftable;
    v7 = 0LL;
    QueryService = v4->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v7);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v7) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, *((unsigned int *)this + 28));
    *((_DWORD *)this + 28) = 0;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 15);
  return 0LL;
}
