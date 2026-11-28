/*
 * XREFs of ?Destroy@BackTracker@@AEAAXXZ @ 0x18001220C
 * Callers:
 *     ?UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800121F0 (-UnsubscribeFromServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x18002FB60 (-PerformDelayedInitialization@BackTracker@@UEAAJXZ.c)
 *     ?SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x180033DD0 (-SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x1800980D8 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall BackTracker::Destroy(BackTracker *this)
{
  __int64 v2; // rcx

  BackTracker::Reset(this, 1LL);
  v2 = *((_QWORD *)this + 70);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 70);
  }
  if ( *((_DWORD *)this + 145) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 68) + 32LL))(*((_QWORD *)this + 68));
    *((_DWORD *)this + 145) = 0;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 68);
  if ( *((_DWORD *)this + 144) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 67) + 80LL))(*((_QWORD *)this + 67));
    *((_DWORD *)this + 144) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 536);
  if ( *((_DWORD *)this + 143) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 66) + 104LL))(*((_QWORD *)this + 66));
    *((_DWORD *)this + 143) = 0;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 66);
  if ( *((_DWORD *)this + 142) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 65) + 32LL))(*((_QWORD *)this + 65));
    *((_DWORD *)this + 142) = 0;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 65);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 512);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 63);
}
