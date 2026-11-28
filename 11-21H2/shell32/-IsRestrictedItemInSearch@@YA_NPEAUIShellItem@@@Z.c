/*
 * XREFs of ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x1802DC798
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x1802DE1A4 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__.c)
 *     ReportNavigationRestriction @ 0x1802E31A0 (ReportNavigationRestriction.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800BB720 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

char __fastcall IsRestrictedItemInSearch(struct IShellItem *a1)
{
  int ItemNamespaceCLSID; // eax
  char v2; // bl
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  struct _GUID v7; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 0LL;
  ItemNamespaceCLSID = GetItemNamespaceCLSID(a1, &v7);
  v2 = 0;
  if ( ItemNamespaceCLSID >= 0 )
  {
    v3 = *(_QWORD *)&v7.Data1 - *(_QWORD *)&GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae.Data1;
    if ( *(_QWORD *)&v7.Data1 == *(_QWORD *)&GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae.Data1 )
      v3 = *(_QWORD *)v7.Data4 - *(_QWORD *)GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae.Data4;
    if ( !v3 )
      return 1;
    v4 = *(_QWORD *)&v7.Data1 - *(_QWORD *)&GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2.Data1;
    if ( *(_QWORD *)&v7.Data1 == *(_QWORD *)&GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2.Data1 )
      v4 = *(_QWORD *)v7.Data4 - *(_QWORD *)GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2.Data4;
    if ( !v4 )
      return 1;
    v5 = *(_QWORD *)&v7.Data1 - *(_QWORD *)&GUID_04731b67_d933_450a_90e6_4acd2e9408fe.Data1;
    if ( *(_QWORD *)&v7.Data1 == *(_QWORD *)&GUID_04731b67_d933_450a_90e6_4acd2e9408fe.Data1 )
      v5 = *(_QWORD *)v7.Data4 - *(_QWORD *)GUID_04731b67_d933_450a_90e6_4acd2e9408fe.Data4;
    if ( !v5 )
      return 1;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x88,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)ItemNamespaceCLSID);
  }
  return v2;
}
