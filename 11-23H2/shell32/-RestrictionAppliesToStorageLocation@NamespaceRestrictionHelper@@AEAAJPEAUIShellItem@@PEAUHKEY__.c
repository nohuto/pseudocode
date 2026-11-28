/*
 * XREFs of ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x180330930
 * Callers:
 *     ?KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x18032F520 (-KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180097DE8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800AFF2C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z @ 0x1802BCF38 (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStat.c)
 *     ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x18032B498 (-AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 *     ?IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z @ 0x18032E258 (-IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x18032E2CC (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x18032EB7C (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x18032EBBC (-IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY a3,
        bool *a4)
{
  int v7; // esi
  __int64 v8; // rdx
  LSTATUS DWORD; // eax
  NamespaceRestrictionHelper *v11; // rcx
  int v12; // eax
  int ItemNamespaceCLSID; // eax
  char IsNetworkOrURLItem; // si
  int v15; // eax
  char v16; // al
  int v17; // eax
  int v18; // eax
  unsigned int v19; // edi
  bool v20; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+24h] [rbp-2Ch] BYREF
  _BYTE v22[8]; // [rsp+28h] [rbp-28h] BYREF
  GUID rguid1; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a4 = 0;
  v7 = NamespaceRestrictionHelper::AreAllStorageLocationsAllowed(this, a3, a4);
  if ( v7 < 0 )
  {
    v8 = 677LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( *a4 )
    return 0LL;
  DWORD = SHRegGetDWORD(a3, 0LL, L"AllowedStorageLocations", &v21);
  v7 = DWORD;
  if ( DWORD == -2147024894 )
    goto LABEL_39;
  if ( DWORD < 0 )
  {
    v8 = 692LL;
    goto LABEL_3;
  }
  if ( (v21 & 4) != 0 )
  {
    v12 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
            a2,
            0x2000000LL,
            v22);
    if ( v12 >= 0 )
    {
      if ( !v12 )
        goto LABEL_39;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BA,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v12);
    }
  }
  if ( (v21 & 2) != 0 && NamespaceRestrictionHelper::IsNetworkOrURLItem(v11, a2) && !IShellItem_IsAdminShare(a2)
    || (v21 & 8) != 0 && IShellItem_IsApp(a2)
    || (v21 & 0x20) != 0 && IsRestrictedItemInSearch(a2) )
  {
    goto LABEL_39;
  }
  if ( (v21 & 0x10) != 0 )
  {
    ItemNamespaceCLSID = GetItemNamespaceCLSID(a2, &rguid1);
    if ( ItemNamespaceCLSID >= 0 )
    {
      if ( IsEqualGUID(&rguid1, &CLSID_HomeFolder) || IsEqualGUID(&rguid1, &CLSID_MSGraphHomeFolder) )
        goto LABEL_39;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2DB,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)ItemNamespaceCLSID);
    }
  }
  if ( (v21 & 1) != 0 )
  {
    IsNetworkOrURLItem = NamespaceRestrictionHelper::IsNetworkOrURLItem(v11, a2);
    v15 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
            a2,
            0x2000000LL,
            v22);
    if ( v15 >= 0 )
    {
      if ( !v15 )
      {
        v16 = 1;
LABEL_28:
        if ( IsNetworkOrURLItem || v16 )
          goto LABEL_35;
        v17 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
                a2,
                0x40000000LL,
                v22);
        if ( v17 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2EA,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            (const char *)(unsigned int)v17);
          goto LABEL_35;
        }
        if ( v17 )
          goto LABEL_35;
LABEL_39:
        *a4 = 1;
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E8,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v15);
    }
    v16 = 0;
    goto LABEL_28;
  }
LABEL_35:
  if ( (v21 & 0x40) != 0 )
  {
    v20 = 0;
    v18 = IsShellItemUnderStorageProviderAndShowsState((__int64 *)a2, &v20);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F4,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v18);
      return v19;
    }
    if ( v20 )
      goto LABEL_39;
  }
  return 0LL;
}
