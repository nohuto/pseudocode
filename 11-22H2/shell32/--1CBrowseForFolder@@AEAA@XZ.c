/*
 * XREFs of ??1CBrowseForFolder@@AEAA@XZ @ 0x180342E58
 * Callers:
 *     ?Release@CBrowseForFolder@@UEAAKXZ @ 0x180343720 (-Release@CBrowseForFolder@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DC79C (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YAXPEAPEAUIFolderFilter@@@Z @ 0x1800E28F0 (--$SafeRelease@UIFolderFilter@@@@YAXPEAPEAUIFolderFilter@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UINameSpaceTreeControl@@@@YAXPEAPEAUINameSpaceTreeControl@@@Z @ 0x180342E20 (--$SafeRelease@UINameSpaceTreeControl@@@@YAXPEAPEAUINameSpaceTreeControl@@@Z.c)
 */

void __fastcall CBrowseForFolder::~CBrowseForFolder(CBrowseForFolder *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CBrowseForFolder::`vftable'{for `IFolderFilter'};
  *((_QWORD *)this + 1) = &CBrowseForFolder::`vftable'{for `IFolderFilterSite'};
  *((_QWORD *)this + 2) = &CBrowseForFolder::`vftable'{for `INameSpaceTreeControlEvents'};
  SafeRelease<INameSpaceTreeControl>((__int64 *)this + 4);
  v2 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IFolderFilter>((__int64 *)this + 11);
  SafeRelease<IShellItem>((__int64 *)this + 6);
}
