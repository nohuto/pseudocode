/*
 * XREFs of ?UnsubscribeFromServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall WindowManagementEvents::UnsubscribeFromServices(
        WindowManagementEvents *this,
        struct IServiceProvider *a2)
{
  __int64 v2; // rdx
  HWND v4; // rcx

  v2 = *((_QWORD *)this + 14);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 15) + 24LL))(*((_QWORD *)this + 15), v2, 0LL);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 15);
  v4 = (HWND)*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  DestroyWindow(v4);
  return 0LL;
}
