/*
 * XREFs of ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1801C3540
 * Callers:
 *     ?GetValue@CCDBurnFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18044D980 (-GetValue@CCDBurnFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800122A0 (SHCreateItemWithParent.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x1801C4B56 (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     QueryInterfaceVariant @ 0x18026E18C (QueryInterfaceVariant.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18031BB1C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180458C58 (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 */

__int64 __fastcall CMergedFolder::GetDetailsEx(
        LPCITEMIDLIST *this,
        const struct _ITEMID_CHILD *a2,
        GUID *rguid1,
        struct tagVARIANT *a4)
{
  int v8; // r9d
  int WhichFolderColumn; // ebx
  __int64 v10; // rdx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellFolder2 *v15; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v16[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( rguid1[1].Data1 == 3 && IsEqualGUID(rguid1, &PKEY_WhichFolder) )
  {
    WhichFolderColumn = CMergedFolder::_GetWhichFolderColumn((CMergedFolder *)this, a2, v16, v8);
    if ( WhichFolderColumn >= 0 )
      return (unsigned int)InitVariantFromString(v16, a4);
  }
  else
  {
    WhichFolderColumn = CMergedFolder::_GetFolder2((CMergedFolder *)this, a2, (struct _ITEMID_CHILD **)&pv, &v15);
    if ( WhichFolderColumn >= 0 )
    {
      WhichFolderColumn = ((__int64 (__fastcall *)(struct IShellFolder2 *, LPVOID, GUID *, struct tagVARIANT *))v15->lpVtbl->GetDetailsEx)(
                            v15,
                            pv,
                            rguid1,
                            a4);
      if ( WhichFolderColumn >= 0
        && rguid1[1].Data1 == 100
        && IsEqualGUID(rguid1, &PKEY_ParsingBindContext.fmtid)
        && (int)QueryInterfaceVariant(a4, v10, &v14) >= 0 )
      {
        if ( SHCreateItemWithParent(
               this[11],
               (IShellFolder *)((unsigned __int64)(this + 2) & -(__int64)(this != 0LL)),
               (LPCITEMIDLIST)a2,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &ppvItem) >= 0 )
        {
          (*(void (__fastcall **)(__int64, const unsigned __int16 *, void *))(*(_QWORD *)v14 + 72LL))(
            v14,
            L"MergedFolderChildItem",
            ppvItem);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      ((void (__fastcall *)(struct IShellFolder2 *))v15->lpVtbl->Release)(v15);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)WhichFolderColumn;
}
