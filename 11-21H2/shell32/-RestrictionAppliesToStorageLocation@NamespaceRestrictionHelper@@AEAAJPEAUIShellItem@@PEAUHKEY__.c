/*
 * XREFs of ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x1802DE1A4
 * Callers:
 *     ?KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_N@Z @ 0x1802DCEB4 (-KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800BB720 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z @ 0x1802789F0 (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStat.c)
 *     ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x1802D8CC0 (-AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 *     ?IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z @ 0x1802DBE14 (-IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1802DBE88 (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1802DC758 (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x1802DC798 (-IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z.c)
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
  __int64 v14; // rax
  char IsNetworkOrURLItem; // si
  int v16; // eax
  char v17; // al
  int v18; // eax
  int v19; // eax
  unsigned int v20; // edi
  const unsigned __int16 *v21; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v22[8]; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v23; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a4 = 0;
  v7 = NamespaceRestrictionHelper::AreAllStorageLocationsAllowed(this, a3, a4);
  if ( v7 < 0 )
  {
    v8 = 682LL;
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
  DWORD = SHRegGetDWORD(a3, 0LL, L"AllowedStorageLocations", (unsigned int *)&v21 + 1);
  v7 = DWORD;
  if ( DWORD == -2147024894 )
    goto LABEL_40;
  if ( DWORD < 0 )
  {
    v8 = 697LL;
    goto LABEL_3;
  }
  if ( (BYTE4(v21) & 4) != 0 )
  {
    v12 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
            a2,
            0x2000000LL,
            v22);
    if ( v12 >= 0 )
    {
      if ( !v12 )
        goto LABEL_40;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BF,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v12);
    }
  }
  if ( (BYTE4(v21) & 2) != 0 && NamespaceRestrictionHelper::IsNetworkOrURLItem(v11, a2) && !IShellItem_IsAdminShare(a2)
    || (BYTE4(v21) & 8) != 0 && IShellItem_IsApp(a2)
    || (BYTE4(v21) & 0x20) != 0 && IsRestrictedItemInSearch(a2) )
  {
    goto LABEL_40;
  }
  if ( (BYTE4(v21) & 0x10) != 0 )
  {
    ItemNamespaceCLSID = GetItemNamespaceCLSID(a2, &v23);
    if ( ItemNamespaceCLSID >= 0 )
    {
      v14 = *(_QWORD *)&v23.Data1 - *(_QWORD *)&CLSID_HomeFolder.Data1;
      if ( *(_QWORD *)&v23.Data1 == *(_QWORD *)&CLSID_HomeFolder.Data1 )
        v14 = *(_QWORD *)v23.Data4 - *(_QWORD *)CLSID_HomeFolder.Data4;
      if ( !v14 )
        goto LABEL_40;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E0,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)ItemNamespaceCLSID);
    }
  }
  if ( (BYTE4(v21) & 1) != 0 )
  {
    IsNetworkOrURLItem = NamespaceRestrictionHelper::IsNetworkOrURLItem(v11, a2);
    v16 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
            a2,
            0x2000000LL,
            v22);
    if ( v16 >= 0 )
    {
      if ( !v16 )
      {
        v17 = 1;
LABEL_29:
        if ( IsNetworkOrURLItem || v17 )
          goto LABEL_36;
        v18 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
                a2,
                0x40000000LL,
                v22);
        if ( v18 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2EE,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            (const char *)(unsigned int)v18);
          goto LABEL_36;
        }
        if ( v18 )
          goto LABEL_36;
LABEL_40:
        *a4 = 1;
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2EC,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v16);
    }
    v17 = 0;
    goto LABEL_29;
  }
LABEL_36:
  if ( (BYTE4(v21) & 0x40) != 0 )
  {
    LOBYTE(v21) = 0;
    v19 = IsShellItemUnderStorageProviderAndShowsState((__int64 *)a2, &v21);
    v20 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F8,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v19);
      return v20;
    }
    if ( (_BYTE)v21 )
      goto LABEL_40;
  }
  return 0LL;
}
