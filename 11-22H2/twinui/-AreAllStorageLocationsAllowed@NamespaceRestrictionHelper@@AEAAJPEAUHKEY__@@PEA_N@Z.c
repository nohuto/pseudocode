/*
 * XREFs of ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x1802F9BC4
 * Callers:
 *     ?AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x1802F9C3C (-AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x18033EE08 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x180340CEC (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003B5E4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::AreAllStorageLocationsAllowed(
        NamespaceRestrictionHelper *this,
        HKEY a2,
        bool *a3)
{
  LSTATUS DWORD; // eax
  unsigned __int32 v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  NamespaceRestrictionHelper *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = this;
  *a3 = 0;
  DWORD = SHRegGetDWORD(a2, 0LL, (const WCHAR *)L"AllowedStorageLocations", (unsigned int *)&v8);
  v5 = DWORD;
  if ( DWORD != -2147024894 )
  {
    if ( DWORD < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x45F,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)DWORD);
      return v5;
    }
    if ( ((unsigned __int16)v8 & 0x100) != 0 )
      *a3 = 1;
  }
  return 0LL;
}
