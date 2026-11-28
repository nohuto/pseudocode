/*
 * XREFs of ??1CDrivesViewCallback@@EEAA@XZ @ 0x180175136
 * Callers:
 *     ??_GCDrivesViewCallback@@EEAAPEAXI@Z @ 0x1804DBDB4 (--_GCDrivesViewCallback@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDrivesViewCallback::~CDrivesViewCallback(CDrivesViewCallback *this)
{
  *(_QWORD *)this = &CDrivesViewCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CDrivesViewCallback::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CDrivesViewCallback::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CDrivesViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CDrivesViewCallback::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 10) = &CDrivesViewCallback::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 16LL))(*((_QWORD *)this + 12));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 13);
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
