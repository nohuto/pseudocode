/*
 * XREFs of ?IsItemInSearch@FileExplorerTelemetryDesktop@@IEBA_NPEAUIShellItem@@@Z @ 0x1800BB678
 * Callers:
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1800B9C50 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x18022150C (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800BB720 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

char __fastcall FileExplorerTelemetryDesktop::IsItemInSearch(FileExplorerTelemetryDesktop *this, struct IShellItem *a2)
{
  int ItemNamespaceCLSID; // eax
  char v3; // dl
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  struct _GUID v8; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0LL;
  ItemNamespaceCLSID = GetItemNamespaceCLSID(a2, &v8);
  v3 = 0;
  if ( ItemNamespaceCLSID >= 0 )
  {
    v4 = *(_QWORD *)&v8.Data1 - *(_QWORD *)&GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae.Data1;
    if ( *(_QWORD *)&v8.Data1 == *(_QWORD *)&GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae.Data1 )
      v4 = *(_QWORD *)v8.Data4 - *(_QWORD *)GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae.Data4;
    if ( !v4 )
      return 1;
    v5 = *(_QWORD *)&v8.Data1 - *(_QWORD *)&GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2.Data1;
    if ( *(_QWORD *)&v8.Data1 == *(_QWORD *)&GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2.Data1 )
      v5 = *(_QWORD *)v8.Data4 - *(_QWORD *)GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2.Data4;
    if ( !v5 )
      return 1;
    v6 = *(_QWORD *)&v8.Data1 - *(_QWORD *)&GUID_04731b67_d933_450a_90e6_4acd2e9408fe.Data1;
    if ( *(_QWORD *)&v8.Data1 == *(_QWORD *)&GUID_04731b67_d933_450a_90e6_4acd2e9408fe.Data1 )
      v6 = *(_QWORD *)v8.Data4 - *(_QWORD *)GUID_04731b67_d933_450a_90e6_4acd2e9408fe.Data4;
    if ( !v6 )
      return 1;
  }
  return v3;
}
