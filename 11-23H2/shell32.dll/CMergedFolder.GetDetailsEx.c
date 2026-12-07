/*
 * XREFs of ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callers:
 *     ?GetValue@CCDBurnFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     QueryInterfaceVariant
 *     SHCreateItemWithParent
 */

__int64 __fastcall CMergedFolder::GetDetailsEx(
        LPCITEMIDLIST *this,
        const struct _ITEMID_CHILD *a2,
        struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int WhichFolderColumn; // ebx
  __int64 v9; // rdx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellFolder2 *v14; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v15[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( a3->pid == PKEY_WhichFolder.pid && IsEqualGUID(a3, &PKEY_WhichFolder) )
  {
    WhichFolderColumn = CMergedFolder::_GetWhichFolderColumn((CMergedFolder *)this, a2, (char *)v15);
    if ( WhichFolderColumn >= 0 )
    {
      return (unsigned int)InitVariantFromString(v15, a4);
    }
  }
  else
  {
    WhichFolderColumn = CMergedFolder::_GetFolder2((CMergedFolder *)this, a2, (struct _ITEMID_CHILD **)&pv, &v14);
    if ( WhichFolderColumn >= 0 )
    {
      WhichFolderColumn = ((__int64 (__fastcall *)(struct IShellFolder2 *, LPVOID, struct _tagpropertykey *, struct tagVARIANT *))v14->lpVtbl->GetDetailsEx)(
                            v14,
                            pv,
                            a3,
                            a4);
      if ( WhichFolderColumn >= 0
        && a3->pid == 100
        && IsEqualGUID(a3, &PKEY_ParsingBindContext)
        && (int)QueryInterfaceVariant((__int64)a4, v9, &v13) >= 0 )
      {
        if ( SHCreateItemWithParent(
               this[11],
               (IShellFolder *)((unsigned __int64)(this + 2) & -(__int64)(this != 0LL)),
               (LPCITEMIDLIST)a2,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &ppvItem) >= 0 )
        {
          (*(void (__fastcall **)(__int64, const unsigned __int16 *, void *))(*(_QWORD *)v13 + 72LL))(
            v13,
            L"MergedFolderChildItem",
            ppvItem);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      ((void (__fastcall *)(struct IShellFolder2 *))v14->lpVtbl->Release)(v14);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)WhichFolderColumn;
}
