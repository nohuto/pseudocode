/*
 * XREFs of ??1CLockScreenCallBroker@@UEAA@XZ
 * Callers:
 *     ??_GCLockScreenCallBroker@@UEAAPEAXI@Z
 * Callees:
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CLockScreenCallBroker::~CLockScreenCallBroker(CLockScreenCallBroker *this)
{
  __int64 v2; // rcx
  shell::TaskScheduler *v3; // rcx
  __int64 v4; // rcx

  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 44);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 43);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 42);
  v2 = *((_QWORD *)this + 41);
  if ( v2 )
  {
    *((_QWORD *)this + 41) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 40);
  v3 = (shell::TaskScheduler *)*((_QWORD *)this + 39);
  *((_QWORD *)this + 39) = 0LL;
  if ( v3 )
  {
    shell::TaskScheduler::`scalar deleting destructor'(v3);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 38);
  v4 = *((_QWORD *)this + 37);
  if ( v4 )
  {
    *((_QWORD *)this + 37) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 36);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 35);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 34);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 33);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 32);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 31);
  `vector destructor iterator'(
    (char *)this + 96,
    24LL,
    2LL,
    (void (__fastcall *)(char *))Microsoft::WRL::ComPtr<IDCompositionVisual>::~ComPtr<IDCompositionVisual>);
  *((_DWORD *)this + 19) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
