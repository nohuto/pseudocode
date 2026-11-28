/*
 * XREFs of ?IsItemFolderShortcut@@YA_NPEAUIShellItem@@@Z @ 0x1803435E0
 * Callers:
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z @ 0x180343568 (-IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180076E2C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

char __fastcall IsItemFolderShortcut(struct IShellItem *a1)
{
  int ItemNamespaceCLSID; // eax
  char v2; // r8
  GUID rguid1; // [rsp+20h] [rbp-28h] BYREF

  ItemNamespaceCLSID = GetItemNamespaceCLSID(a1, &rguid1);
  v2 = 0;
  if ( ItemNamespaceCLSID >= 0 )
    return IsEqualGUID(&rguid1, &CLSID_FolderShortcut) != 0;
  return v2;
}
