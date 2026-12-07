/*
 * XREFs of CanDoNewFolderInFolderIDList
 * Callers:
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z
 * Callees:
 *     ?CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromIDList
 */

__int64 __fastcall CanDoNewFolderInFolderIDList(const ITEMIDLIST *a1)
{
  unsigned int v1; // ebx
  void *ppv; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( SHCreateItemFromIDList(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    v1 = CanDoNewFolderInFolder((struct IShellItem *)ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
