/*
 * XREFs of ??0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z @ 0x18056EEC8
 * Callers:
 *     CFSFolderCallback_Create @ 0x18056F9E4 (CFSFolderCallback_Create.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1803867C0 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

// Hidden C++ exception states: #wind=1
CFSFolderViewCB *__fastcall CFSFolderViewCB::CFSFolderViewCB(CFSFolderViewCB *this, struct IFSFolderPriv *a2)
{
  const struct _ITEMIDLIST_ABSOLUTE *v4; // rax

  v4 = (const struct _ITEMIDLIST_ABSOLUTE *)(*(__int64 (__fastcall **)(struct IFSFolderPriv *))(*(_QWORD *)a2 + 144LL))(a2);
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, v4, 134364767);
  *(_QWORD *)this = &CFSFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CFSFolderViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CFSFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CFSFolderViewCB::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 11) = a2;
  (*(void (__fastcall **)(struct IFSFolderPriv *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_DWORD *)this + 24) = 0;
  return this;
}
