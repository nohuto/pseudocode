/*
 * XREFs of ?RestrictionAppliesToStorageProvider@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 * Callees:
 *     ?AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToStorageProvider(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY a3,
        bool *a4)
{
  NamespaceRestrictionHelper *v6; // rcx
  LSTATUS v7; // eax
  unsigned __int32 v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  const unsigned __int16 *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = (const unsigned __int16 *)this;
  *a4 = 0;
  LOBYTE(v11) = 0;
  if ( (int)IsShellItemUnderStorageProviderAndShowsState((__int64 *)a2, &v11) < 0 )
  {
    return 0LL;
  }
  if ( !(_BYTE)v11 )
  {
    return 0LL;
  }
  v7 = NamespaceRestrictionHelper::AreStorageProvidersAllowed(v6, a3, a4);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1058LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v7);
  return v8;
}
