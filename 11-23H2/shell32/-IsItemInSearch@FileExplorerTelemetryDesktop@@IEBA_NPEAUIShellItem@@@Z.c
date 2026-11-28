/*
 * XREFs of ?IsItemInSearch@FileExplorerTelemetryDesktop@@IEBA_NPEAUIShellItem@@@Z @ 0x1800A2A04
 * Callers:
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1800B3550 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@H@Z @ 0x180367E18 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800AFF2C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

char __fastcall FileExplorerTelemetryDesktop::IsItemInSearch(FileExplorerTelemetryDesktop *this, struct IShellItem *a2)
{
  int ItemNamespaceCLSID; // eax
  char v3; // r8
  GUID rguid1; // [rsp+20h] [rbp-28h] BYREF

  rguid1 = 0LL;
  ItemNamespaceCLSID = GetItemNamespaceCLSID(a2, &rguid1);
  v3 = 0;
  if ( ItemNamespaceCLSID >= 0
    && (IsEqualGUID(&rguid1, &GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae)
     || IsEqualGUID(&rguid1, &GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2)
     || IsEqualGUID(&rguid1, &GUID_04731b67_d933_450a_90e6_4acd2e9408fe)) )
  {
    return 1;
  }
  return v3;
}
