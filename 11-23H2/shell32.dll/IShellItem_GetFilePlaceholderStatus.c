/*
 * XREFs of ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z
 * Callers:
 *     ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z
 *     ?IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z
 * Callees:
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IShellItem_GetFilePlaceholderStatus(struct IShellItem *a1, unsigned int *a2)
{
  int As; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  PROPERTYKEY v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 7;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(
          (Windows::Internal::SyncRootHelpers *)a1,
          (const unsigned __int16 **)a2)
    || !IsFileSystemItem(a1) )
  {
    return 0LL;
  }
  v9 = 0LL;
  As = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v9, a1, 8u, (__int64)&PKEY_FilePlaceholderStatus, 1u);
  v6 = As;
  if ( As >= 0 )
  {
    v8 = PKEY_FilePlaceholderStatus;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v9, (__int128 *)&v8, a2);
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
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v9);
    return 0LL;
  }
  v7 = 202LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
    (const char *)(unsigned int)As);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v9);
  return v6;
}
