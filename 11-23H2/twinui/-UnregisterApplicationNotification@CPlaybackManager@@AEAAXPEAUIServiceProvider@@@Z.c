/*
 * XREFs of ?UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x180078D24
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001E590 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800788A0 (-UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CPlaybackManager::UnregisterApplicationNotification(
        CPlaybackManager *this,
        struct IServiceProvider *a2)
{
  IServiceProvider_vtbl *v4; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 56) )
  {
    v4 = a2->__vftable;
    v6 = 0LL;
    QueryService = v4->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v6);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v6) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, *((unsigned int *)this + 56));
      *((_DWORD *)this + 56) = 0;
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v6);
  }
}
