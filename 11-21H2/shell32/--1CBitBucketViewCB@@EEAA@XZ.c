/*
 * XREFs of ??1CBitBucketViewCB@@EEAA@XZ @ 0x18038ABC0
 * Callers:
 *     ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x18038ACD8 (--_GCBitBucketViewCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800998D0 (-Release@CBitBucket@@UEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CBitBucketViewCB::~CBitBucketViewCB(CBitBucketViewCB *this)
{
  *(_QWORD *)this = &CBitBucketViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBitBucketViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CBitBucketViewCB::`vftable'{for `CObjectWithSite'};
  CBitBucket::Release(*((CBitBucket **)this + 10));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 16LL))(*((_QWORD *)this + 12));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
