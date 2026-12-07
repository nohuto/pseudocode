/*
 * XREFs of ?IsItemInSearch@FileExplorerTelemetryDesktop@@IEBA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@H@Z
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 * Callees:
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     __security_check_cookie
 *     IsEqualGUID
 */

char __fastcall FileExplorerTelemetryDesktop::IsItemInSearch(FileExplorerTelemetryDesktop *this, struct IShellItem *a2)
{
  int ItemNamespaceCLSID; // eax
  char v3; // r8
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  ItemNamespaceCLSID = GetItemNamespaceCLSID(a2, &v5);
  v3 = 0;
  if ( ItemNamespaceCLSID >= 0
    && (IsEqualGUID(&v5, &GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae)
     || IsEqualGUID(&v5, &GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2)
     || IsEqualGUID(&v5, &GUID_04731b67_d933_450a_90e6_4acd2e9408fe)) )
  {
    return 1;
  }
  return v3;
}
