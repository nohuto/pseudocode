/*
 * XREFs of ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001E5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180019954 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18001E6F0 (-RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ @ 0x180078AE0 (-UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ.c)
 *     ?Start@CAudioSrvMonitor@@QEAAJXZ @ 0x180078B28 (-Start@CAudioSrvMonitor@@QEAAJXZ.c)
 *     ?UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x180078CC0 (-UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180078D6C (-RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x180078E34 (-UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18008F314 (-RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?GetPBMBindingHandle@CPlaybackManager@@AEAAJPEAPEAX@Z @ 0x18008FAF4 (-GetPBMBindingHandle@CPlaybackManager@@AEAAJPEAPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::SubscribeToServices(CPlaybackManager *this, struct IServiceProvider *a2)
{
  int v4; // ebx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  _BYTE *v6; // rax
  CPlaybackManager *v7; // rcx
  bool v8; // al

  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 19, (__int64)a2);
  v4 = CPlaybackManager::RegisterApplicationNotification((CPlaybackManager *)((char *)this - 40), a2);
  if ( v4 < 0
    || (v4 = CPlaybackManager::RegisterAppCrusherNotification((CPlaybackManager *)((char *)this - 40), a2), v4 < 0)
    || (v4 = CPlaybackManager::RegisterSessionIdleNotification((CPlaybackManager *)((char *)this - 40), a2), v4 < 0)
    || (QueryService = a2->QueryService,
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 20),
        v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))QueryService)(
               a2,
               &SID_ImmersiveApplicationArrayService,
               &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
               (char *)this + 160),
        v4 < 0) )
  {
    if ( *((_DWORD *)this + 46) )
      CPlaybackManager::UnregisterApplicationNotification((CPlaybackManager *)((char *)this - 40), a2);
    if ( *((_DWORD *)this + 47) )
      CPlaybackManager::UnregisterAppCrusherNotification((CPlaybackManager *)((char *)this - 40), a2);
    if ( *((_DWORD *)this + 48) )
      CPlaybackManager::UnregisterSessionIdleNotification((CPlaybackManager *)((char *)this - 40));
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
        CPlaybackManager::GetPBMBindingHandle(v7, (void **)this + 25);
    }
  }
  return (unsigned int)v4;
}
