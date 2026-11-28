/*
 * XREFs of ??1CDrivesViewCallback@@EEAA@XZ @ 0x1801D468E
 * Callers:
 *     ??_GCDrivesViewCallback@@EEAAPEAXI@Z @ 0x180574E10 (--_GCDrivesViewCallback@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CKnownFoldersFilter@@QEAA@XZ @ 0x18038E1F0 (--1CKnownFoldersFilter@@QEAA@XZ.c)
 */

void __fastcall CDrivesViewCallback::~CDrivesViewCallback(CDrivesViewCallback *this)
{
  *(_QWORD *)this = &CDrivesViewCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CDrivesViewCallback::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CDrivesViewCallback::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CDrivesViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CDrivesViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CDrivesViewCallback::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 11) = &CDrivesViewCallback::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 16LL))(*((_QWORD *)this + 13));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 16);
  CKnownFoldersFilter::~CKnownFoldersFilter((CDrivesViewCallback *)((char *)this + 112));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
