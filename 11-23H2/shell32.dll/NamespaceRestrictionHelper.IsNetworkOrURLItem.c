/*
 * XREFs of ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z
 * Callees:
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z
 *     ?IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z
 */

char __fastcall NamespaceRestrictionHelper::IsNetworkOrURLItem(NamespaceRestrictionHelper *this, struct IShellItem *a2)
{
  NamespaceRestrictionHelper *v3; // rcx
  char v4; // bl

  v4 = 0;
  if ( (unsigned int)IsNetworkItem(a2) || NamespaceRestrictionHelper::IsURLItem(v3, a2) )
  {
    return 1;
  }
  return v4;
}
