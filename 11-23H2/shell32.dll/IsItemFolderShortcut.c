/*
 * XREFs of ?IsItemFolderShortcut@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z
 * Callees:
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     __security_check_cookie
 *     IsEqualGUID
 */

char __fastcall IsItemFolderShortcut(struct IShellItem *a1)
{
  int ItemNamespaceCLSID; // eax
  char v2; // r8
  struct _GUID v4; // [rsp+20h] [rbp-28h] BYREF

  ItemNamespaceCLSID = GetItemNamespaceCLSID(a1, &v4);
  v2 = 0;
  if ( ItemNamespaceCLSID >= 0 )
  {
    return IsEqualGUID(&v4, &CLSID_FolderShortcut);
  }
  return v2;
}
