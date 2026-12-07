/*
 * XREFs of ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z
 * Callees:
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z
 *     ?IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z
 */

char __fastcall NamespaceRestrictionHelper::IsNetworkOrURLItem(const WCHAR *this, struct IShellItem *a2)
{
  NamespaceRestrictionHelper *v3; // rcx
  char v4; // di
  BOOL IsNetworkPathW; // ebx
  LPCWSTR pszPath; // [rsp+30h] [rbp+8h] BYREF

  pszPath = this;
  v4 = 0;
  if ( (int)GetIdentityItemName(a2, 2147647488LL, (unsigned __int16 **)&pszPath) >= 0 )
  {
    IsNetworkPathW = PathIsNetworkPathW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
    if ( IsNetworkPathW )
    {
      return 1;
    }
  }
  if ( NamespaceRestrictionHelper::IsURLItem(v3, a2) )
  {
    return 1;
  }
  return v4;
}
