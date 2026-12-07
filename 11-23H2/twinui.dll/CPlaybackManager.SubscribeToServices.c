/*
 * XREFs of ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z
 *     ?GetPBMBindingHandle@CPlaybackManager@@AEAAJPEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z
 *     ?RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z
 *     ?RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z
 *     ?Start@CAudioSrvMonitor@@QEAAJXZ
 *     ?UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z
 *     ?UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z
 *     ?UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPlaybackManager::SubscribeToServices(CPlaybackManager *this, struct IServiceProvider *a2)
{
  int v4; // ebx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  _BYTE *v6; // rax
  CPlaybackManager *v7; // rcx
  bool v8; // al

  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 19, (__int64)a2);
  v4 = CPlaybackManager::RegisterApplicationNotification((CPlaybackManager *)((char *)this - 40), a2);
  if ( v4 < 0
    || (v4 = CPlaybackManager::RegisterAppCrusherNotification((CPlaybackManager *)((char *)this - 40), a2), v4 < 0)
    || (v4 = CPlaybackManager::RegisterSessionIdleNotification((CPlaybackManager *)((char *)this - 40), a2), v4 < 0)
    || (QueryService = a2->lpVtbl->QueryService,
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 20),
        v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))QueryService)(
               a2,
               &SID_ImmersiveApplicationArrayService,
               &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
               (char *)this + 160),
        v4 < 0) )
  {
    if ( *((_DWORD *)this + 46) )
    {
      CPlaybackManager::UnregisterApplicationNotification((CPlaybackManager *)((char *)this - 40), a2);
    }
    if ( *((_DWORD *)this + 47) )
    {
      CPlaybackManager::UnregisterAppCrusherNotification((CPlaybackManager *)((char *)this - 40), a2);
    }
    if ( *((_DWORD *)this + 48) )
    {
      CPlaybackManager::UnregisterSessionIdleNotification((CPlaybackManager *)((char *)this - 40));
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 20);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 21);
  }
  else
  {
    v6 = operator new(0x20uLL);
    if ( v6 )
    {
      v6[16] = 1;
      *(_QWORD *)v6 = &CAudioSrvMonitor::`vftable';
      *((_DWORD *)v6 + 5) = 1;
      *((_QWORD *)v6 + 1) = ((unsigned __int64)this + 144) & -(__int64)(this != (CPlaybackManager *)40);
      *((_QWORD *)v6 + 3) = 0LL;
    }
    *((_QWORD *)this + 32) = v6;
    if ( v6 )
    {
      CAudioSrvMonitor::Start(v6);
      v8 = *(_DWORD *)(*((_QWORD *)this + 32) + 20LL) == 4;
      *((_BYTE *)this + 264) = v8;
      if ( v8 )
      {
        CPlaybackManager::GetPBMBindingHandle(v7, (void **)this + 25);
      }
    }
  }
  return (unsigned int)v4;
}
