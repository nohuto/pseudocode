/*
 * XREFs of ?RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18001E6F0
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001E5A0 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::RegisterApplicationNotification(
        CPlaybackManager *this,
        struct IServiceProvider *a2)
{
  int v2; // ebx
  char *v3; // rsi
  IServiceProvider_vtbl *v6; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (char *)this + 224;
  if ( !*((_DWORD *)this + 56) )
  {
    v6 = a2->__vftable;
    v9 = 0LL;
    QueryService = v6->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v9);
    v2 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v9);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v9 + 24LL))(
             v9,
             ((unsigned __int64)this + 136) & -(__int64)(this != 0LL),
             v3);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v9);
  }
  return (unsigned int)v2;
}
