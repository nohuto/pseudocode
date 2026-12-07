/*
 * XREFs of ??1RemoteAppBrokerFactory@@UEAA@XZ
 * Callers:
 *     ??_ERemoteAppBrokerFactory@@UEAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIPrivilegedPresentationOperations@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
void __fastcall RemoteAppBrokerFactory::~RemoteAppBrokerFactory(RemoteAppBrokerFactory *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<IPrivilegedPresentationOperations>::InternalRelease((__int64 *)this + 21);
  v2 = *((_QWORD *)this + 20);
  if ( v2 )
  {
    *((_QWORD *)this + 20) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)this + 19);
  if ( v3 )
  {
    *((_QWORD *)this + 19) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  *((_DWORD *)this + 37) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((RemoteAppBrokerFactory *)((char *)this + 72));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((RemoteAppBrokerFactory *)((char *)this + 32));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 3);
}
