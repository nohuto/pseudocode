/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveShellHookService@@EEAAJPEAUIServiceProvider@@@Z @ 0x180014AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::UnsubscribeFromServices(
        CImmersiveShellHookService *this,
        struct IServiceProvider *a2)
{
  __int64 *v2; // rdi
  __int64 v4; // rcx

  v2 = (__int64 *)((char *)this + 208);
  v4 = *((_QWORD *)this + 26);
  if ( v4 )
  {
    if ( *((_DWORD *)this + 41) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
    if ( *((_DWORD *)this + 45) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 32LL))(*v2);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v2);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 24);
  return 0LL;
}
