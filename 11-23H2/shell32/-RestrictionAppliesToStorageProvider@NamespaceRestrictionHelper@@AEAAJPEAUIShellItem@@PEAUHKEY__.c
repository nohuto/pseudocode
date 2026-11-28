/*
 * XREFs of ?RestrictionAppliesToStorageProvider@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x180330BB8
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x18032EED8 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z @ 0x1802BCF38 (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStat.c)
 *     ?AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x18032B528 (-AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToStorageProvider(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY a3,
        bool *a4)
{
  NamespaceRestrictionHelper *v6; // rcx
  LSTATUS v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  NamespaceRestrictionHelper *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = this;
  *a4 = 0;
  LOBYTE(v11) = 0;
  if ( (int)IsShellItemUnderStorageProviderAndShowsState((__int64 *)a2, (bool *)&v11) < 0 )
    return 0LL;
  if ( !(_BYTE)v11 )
    return 0LL;
  v7 = NamespaceRestrictionHelper::AreStorageProvidersAllowed(v6, a3, a4);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x422,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v7);
  return v8;
}
