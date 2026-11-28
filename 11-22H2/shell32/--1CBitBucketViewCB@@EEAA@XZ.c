/*
 * XREFs of ??1CBitBucketViewCB@@EEAA@XZ @ 0x18040C2E4
 * Callers:
 *     ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x18040C44C (--_GCBitBucketViewCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x180078C30 (-Release@CBitBucket@@UEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CBitBucketViewCB::~CBitBucketViewCB(CBitBucketViewCB *this, int a2)
{
  *(_QWORD *)this = &CBitBucketViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBitBucketViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CBitBucketViewCB::`vftable'{for `CObjectWithSite'};
  CBitBucket::Release(*((CBitBucket **)this + 11), a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 16LL))(*((_QWORD *)this + 13));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
