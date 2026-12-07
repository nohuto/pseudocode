/*
 * XREFs of ?RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPlaybackManager::RegisterApplicationNotification(
        CPlaybackManager *this,
        struct IServiceProvider *a2)
{
  int v2; // ebx
  char *v3; // rsi
  IServiceProviderVtbl *lpVtbl; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (char *)this + 224;
  if ( !*((_DWORD *)this + 56) )
  {
    lpVtbl = a2->lpVtbl;
    v9 = 0LL;
    QueryService = lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v9);
    v2 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v9);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v9 + 24LL))(
             v9,
             ((unsigned __int64)this + 136) & -(__int64)(this != 0LL),
             v3);
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v9);
  }
  return (unsigned int)v2;
}
