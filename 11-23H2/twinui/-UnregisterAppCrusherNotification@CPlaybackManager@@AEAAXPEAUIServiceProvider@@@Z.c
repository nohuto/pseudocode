/*
 * XREFs of ?UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x180078BB0
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001E590 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800788A0 (-UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CPlaybackManager::UnregisterAppCrusherNotification(CPlaybackManager *this, struct IServiceProvider *a2)
{
  IServiceProvider_vtbl *v4; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 57) )
  {
    v4 = a2->__vftable;
    v6 = 0LL;
    QueryService = v4->QueryService;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
    if ( ((int (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))QueryService)(
           a2,
           &unk_180496C30,
           &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
           &v6) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 72LL))(v6, *((unsigned int *)this + 57));
      *((_DWORD *)this + 57) = 0;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
  }
}
