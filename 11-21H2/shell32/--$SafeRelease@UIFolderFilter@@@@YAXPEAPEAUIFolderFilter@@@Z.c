/*
 * XREFs of ??$SafeRelease@UIFolderFilter@@@@YAXPEAPEAUIFolderFilter@@@Z @ 0x1800EDC6C
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x18005F554 (--1CDefView@@EEAA@XZ.c)
 *     ??1CCallback@@QEAA@XZ @ 0x18022060C (--1CCallback@@QEAA@XZ.c)
 *     ?SetCallback@CDefView@@UEAAJPEAUIShellFolderViewCB@@PEAPEAU2@@Z @ 0x180230E80 (-SetCallback@CDefView@@UEAAJPEAUIShellFolderViewCB@@PEAPEAU2@@Z.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1802D9700 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?SetFilter@CExplorerBrowser@@UEAAJPEAUIUnknown@@@Z @ 0x1802DED30 (-SetFilter@CExplorerBrowser@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??1CBrowseForFolder@@AEAA@XZ @ 0x1802EF548 (--1CBrowseForFolder@@AEAA@XZ.c)
 *     ?SetFilter@CBrowseForFolder@@UEAAJPEAUIUnknown@@@Z @ 0x1802EFEA0 (-SetFilter@CBrowseForFolder@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IFolderFilter>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
