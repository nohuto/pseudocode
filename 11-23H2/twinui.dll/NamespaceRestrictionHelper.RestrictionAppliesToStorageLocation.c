/*
 * XREFs of ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z
 * Callers:
 *     ?KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  const WCHAR *v11; // rcx
  int v12; // eax
  int ItemNamespaceCLSID; // eax
  char IsNetworkOrURLItem; // si
  int v15; // eax
  char v16; // al
  int v17; // eax
  int v18; // eax
  unsigned int v19; // edi
  const unsigned __int16 *v20; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v21[8]; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v22; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a4 = 0;
  v7 = NamespaceRestrictionHelper::AreAllStorageLocationsAllowed(this, a3, a4);
  if ( v7 < 0 )
  {
    v8 = 677LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( *a4 )
  {
    return 0LL;
  }
  DWORD = SHRegGetDWORD(a3, 0LL, L"AllowedStorageLocations", (unsigned int *)&v20 + 1);
  v7 = DWORD;
  if ( DWORD == -2147024894 )
  {
    goto LABEL_41;
  }
  if ( DWORD < 0 )
  {
    v8 = 692LL;
    goto LABEL_3;
  }
  if ( (BYTE4(v20) & 4) != 0 )
  {
    v12 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
            a2,
            0x2000000LL,
            v21);
    if ( v12 >= 0 )
    {
      if ( !v12 )
      {
        goto LABEL_41;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        698LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v12);
    }
  }
  if ( (BYTE4(v20) & 2) != 0 && NamespaceRestrictionHelper::IsNetworkOrURLItem(v11, a2) && !IShellItem_IsAdminShare(a2)
    || (BYTE4(v20) & 8) != 0 && IShellItem_IsApp(a2)
    || (BYTE4(v20) & 0x20) != 0 && IsRestrictedItemInSearch(a2) )
  {
    goto LABEL_41;
  }
  if ( (BYTE4(v20) & 0x10) != 0 )
  {
    ItemNamespaceCLSID = GetItemNamespaceCLSID(a2, &v22);
    if ( ItemNamespaceCLSID >= 0 )
    {
      v11 = *(const WCHAR **)&v22.Data1;
      if ( *(_QWORD *)&v22.Data1 == *(_QWORD *)&CLSID_HomeFolder.Data1
        && *(_QWORD *)v22.Data4 == *(_QWORD *)CLSID_HomeFolder.Data4
        || *(_QWORD *)&v22.Data1 == *(_QWORD *)&CLSID_MSGraphHomeFolder.Data1
        && *(_QWORD *)v22.Data4 == *(_QWORD *)CLSID_MSGraphHomeFolder.Data4 )
      {
        goto LABEL_41;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        731LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)ItemNamespaceCLSID);
    }
  }
  if ( (BYTE4(v20) & 1) != 0 )
  {
    IsNetworkOrURLItem = NamespaceRestrictionHelper::IsNetworkOrURLItem(v11, a2);
    v15 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
            a2,
            0x2000000LL,
            v21);
    if ( v15 >= 0 )
    {
      if ( !v15 )
      {
        v16 = 1;
LABEL_30:
        if ( IsNetworkOrURLItem || v16 )
        {
          goto LABEL_37;
        }
        v17 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
                a2,
                0x40000000LL,
                v21);
        if ( v17 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            746LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            (const char *)(unsigned int)v17);
          goto LABEL_37;
        }
        if ( v17 )
        {
          goto LABEL_37;
        }
LABEL_41:
        *a4 = 1;
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        744LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v15);
    }
    v16 = 0;
    goto LABEL_30;
  }
LABEL_37:
  if ( (BYTE4(v20) & 0x40) != 0 )
  {
    LOBYTE(v20) = 0;
    v18 = IsShellItemUnderStorageProviderAndShowsState((__int64 *)a2, &v20);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        756LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v18);
      return v19;
    }
    if ( (_BYTE)v20 )
    {
      goto LABEL_41;
    }
  }
  return 0LL;
}
