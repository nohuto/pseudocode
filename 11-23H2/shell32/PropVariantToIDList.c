/*
 * XREFs of PropVariantToIDList @ 0x180060028
 * Callers:
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x18005FF50 (-GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z.c)
 *     ?GetFilePath@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802BBDCC (-GetFilePath@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180336344 (--$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPE.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18037A32C (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A96C8 (-_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMI.c)
 *     IPropertyStore_GetIDList @ 0x180650F6C (IPropertyStore_GetIDList.c)
 *     VariantToIDList @ 0x180697648 (VariantToIDList.c)
 * Callees:
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     IDListContainerIsConsistent @ 0x1800600B0 (IDListContainerIsConsistent.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800880B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D1C70 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802BECE0 (-_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall PropVariantToIDList(unsigned __int16 *a1, LPITEMIDLIST *a2)
{
  unsigned int v3; // ecx
  unsigned int v5; // ebx
  const struct _ITEMIDLIST_RELATIVE *v6; // rcx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  int v14; // edx
  struct IUnknown *v15; // rcx
  struct IUnknown **v16; // rcx
  __int64 v17; // rax
  const ITEMIDLIST *v18; // rdi
  void *v19; // rcx
  ITEMIDLIST *v20; // rdi
  void *pv; // [rsp+30h] [rbp-20h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-18h] BYREF
  ULARGE_INTEGER pui; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = *a1;
  v5 = -2147024809;
  if ( v3 <= 0x14 )
  {
    if ( v3 != 20 )
    {
      v9 = v3 - 2;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 5;
          if ( !v11 )
            return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, a2, 0, 0LL);
          v12 = v11 - 1;
          if ( !v12 || (v13 = v12 - 4) == 0 )
          {
            v15 = (struct IUnknown *)*((_QWORD *)a1 + 1);
            return (unsigned int)_GetIDListFromObject(v15, (struct _ITEMIDLIST_ABSOLUTE **)a2);
          }
          if ( v13 != 6 )
            return v5;
        }
        v14 = *((_DWORD *)a1 + 2);
        if ( v14 >= 0xFFFF )
          return v5;
      }
      else
      {
        v14 = (__int16)a1[4];
      }
      return (unsigned int)SHGetSpecialFolderLocation(0LL, v14 | 0x8000, a2);
    }
LABEL_40:
    if ( *((_QWORD *)a1 + 1) >= 0xFFFFuLL )
      return v5;
    v14 = *((_DWORD *)a1 + 2);
    return (unsigned int)SHGetSpecialFolderLocation(0LL, v14 | 0x8000, a2);
  }
  switch ( v3 )
  {
    case 0x1011u:
      if ( IDListContainerIsConsistent(*((LPCITEMIDLIST *)a1 + 2), *((_DWORD *)a1 + 2)) )
      {
        v6 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)a1 + 2);
        return (unsigned int)SHILClone(v6, (struct _ITEMIDLIST_RELATIVE **)a2);
      }
      return v5;
    case 0x15u:
      goto LABEL_40;
    case 0x1Fu:
      return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, a2, 0, 0LL);
    case 0x42u:
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, IStream **))a1 + 1))(
             *((_QWORD *)a1 + 1),
             &GUID_0000000c_0000_0000_c000_000000000046,
             &pstm) >= 0 )
      {
        pui.QuadPart = 0LL;
        v5 = IStream_Size(pstm, &pui);
        if ( (v5 & 0x80000000) == 0 )
        {
          v5 = -2147024809;
          if ( !pui.HighPart )
          {
            v5 = CTCoAllocPolicy::Alloc(v19, 1u, pui.LowPart, &pv);
            if ( (v5 & 0x80000000) == 0 )
            {
              v20 = (ITEMIDLIST *)pv;
              v5 = IStream_Read(pstm, pv, pui.LowPart);
              if ( (v5 & 0x80000000) == 0 )
              {
                v5 = -2147024809;
                if ( IDListContainerIsConsistent(v20, pui.LowPart) )
                {
                  *a2 = v20;
                  v20 = 0LL;
                  v5 = 0;
                }
              }
              CoTaskMemFree(v20);
            }
          }
        }
        ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
      }
      return v5;
  }
  if ( v3 != 8209 )
  {
    if ( v3 != 16393 )
      return v5;
    v16 = (struct IUnknown **)*((_QWORD *)a1 + 1);
    if ( !v16 )
      return v5;
    v15 = *v16;
    return (unsigned int)_GetIDListFromObject(v15, (struct _ITEMIDLIST_ABSOLUTE **)a2);
  }
  if ( SafeArrayGetDim(*((SAFEARRAY **)a1 + 1)) == 1 )
  {
    v17 = *((_QWORD *)a1 + 1);
    v18 = *(const ITEMIDLIST **)(v17 + 16);
    if ( IDListContainerIsConsistent(v18, *(_DWORD *)(v17 + 24)) )
    {
      v6 = (const struct _ITEMIDLIST_RELATIVE *)v18;
      return (unsigned int)SHILClone(v6, (struct _ITEMIDLIST_RELATIVE **)a2);
    }
  }
  return v5;
}
