/*
 * XREFs of ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x1802D8CC0
 * Callers:
 *     ?AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x1802D8D60 (-AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_N@Z @ 0x1802DCACC (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_.c)
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x1802DE1A4 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileSystemPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802DDE34 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileSystemPolicy_2021@@@details@wil@@QEAA.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::AreAllStorageLocationsAllowed(
        NamespaceRestrictionHelper *this,
        HKEY a2,
        bool *a3)
{
  HKEY v3; // rbx
  LSTATUS DWORD; // eax
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a2;
  *a3 = 0;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileSystemPolicy_2021>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FileSystemPolicy_2021>::GetImpl'::`2'::impl,
    a2);
  DWORD = SHRegGetDWORD(v3, 0LL, L"AllowedStorageLocations", &v8);
  v6 = DWORD;
  if ( DWORD != -2147024894 )
  {
    if ( DWORD < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x45E,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)DWORD);
      return v6;
    }
    if ( (v8 & 0x100) != 0 )
      *a3 = 1;
  }
  return 0LL;
}
