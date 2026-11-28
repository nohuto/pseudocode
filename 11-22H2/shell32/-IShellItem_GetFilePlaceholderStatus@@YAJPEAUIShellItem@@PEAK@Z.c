/*
 * XREFs of ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x1800C6940
 * Callers:
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800C68F4 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x1801A1E88 (-IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ?IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x180413694 (-IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 * Callees:
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800286B0 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x18002B534 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ @ 0x1800C69F0 (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801A11D4 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IShellItem_GetFilePlaceholderStatus(struct IShellItem *a1, unsigned int *a2)
{
  int As; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-48h]
  PROPERTYKEY v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 7;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered((Windows::Internal::SyncRootHelpers *)a1)
    || !IsFileSystemItem(a1) )
  {
    return 0LL;
  }
  v10 = 0LL;
  As = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         (__int64)&v10,
         a1,
         8u,
         (__int64)&PKEY_FilePlaceholderStatus,
         1u);
  v6 = As;
  if ( As >= 0 )
  {
    v9 = PKEY_FilePlaceholderStatus;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v10, &v9, a2);
    v6 = As;
    if ( As == -2147023728 )
    {
      *a2 = 7;
    }
    else if ( As < 0 )
    {
      v7 = 203LL;
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v10);
    return 0LL;
  }
  v7 = 202LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
    (const char *)(unsigned int)As,
    v8);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v10);
  return v6;
}
