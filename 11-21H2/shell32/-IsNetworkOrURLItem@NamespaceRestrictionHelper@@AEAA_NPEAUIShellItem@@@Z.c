/*
 * XREFs of ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1802DC758
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x1802DE1A4 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__.c)
 * Callees:
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x1802DC6EC (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1802DC858 (-IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 */

char __fastcall NamespaceRestrictionHelper::IsNetworkOrURLItem(NamespaceRestrictionHelper *this, struct IShellItem *a2)
{
  NamespaceRestrictionHelper *v3; // rcx
  char v4; // bl

  v4 = 0;
  if ( (unsigned int)IsNetworkItem(a2) || NamespaceRestrictionHelper::IsURLItem(v3, a2) )
    return 1;
  return v4;
}
