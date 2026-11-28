/*
 * XREFs of ??1CCompatibilityPolicyManager@@UEAA@XZ @ 0x180188E84
 * Callers:
 *     ??_GCCompatibilityPolicyManager@@UEAAPEAXI@Z @ 0x180188FD0 (--_GCCompatibilityPolicyManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180019BB8 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180019D78 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CCompatibilityPolicyManager::~CCompatibilityPolicyManager(CCompatibilityPolicyManager *this)
{
  __int64 *v2; // rdi
  void *v3; // rcx
  unsigned __int64 v4; // rsi
  __int64 v5; // rcx

  v2 = (__int64 *)((char *)this + 192);
  v3 = (void *)*((_QWORD *)this + 26);
  if ( v3 )
  {
    v4 = 0LL;
    if ( v2[3] )
    {
      do
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v2[2] + 8 * v4++));
      while ( v4 < v2[3] );
      v3 = (void *)v2[2];
    }
    CoTaskMemFree(v3);
    v2[2] = 0LL;
  }
  v2[3] = 0LL;
  v2[5] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v2);
  v5 = *((_QWORD *)this + 23);
  if ( v5 )
  {
    *((_QWORD *)this + 23) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 21);
  *((_DWORD *)this + 41) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 16);
  CImmersiveShellComponent::~CImmersiveShellComponent((CCompatibilityPolicyManager *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
