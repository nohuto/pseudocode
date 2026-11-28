/*
 * XREFs of ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18016E3F0
 * Callers:
 *     ?GetValue@CCDBurnFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803CCC40 (-GetValue@CCDBurnFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     QueryInterfaceVariant @ 0x180043754 (QueryInterfaceVariant.c)
 *     SHCreateItemWithParent @ 0x18008C720 (SHCreateItemWithParent.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800F9650 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x18016F63A (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1803D89B4 (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 */

__int64 __fastcall CMergedFolder::GetDetailsEx(
        LPCITEMIDLIST *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  __int64 v8; // rax
  int Folder2; // ebx
  __int64 v10; // rdx
  __int64 v11; // rax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellFolder2 *v16; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v17[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( a3->pid != PKEY_WhichFolder.pid )
    goto LABEL_7;
  v8 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_WhichFolder.fmtid.Data1;
  if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_WhichFolder.fmtid.Data1 )
    v8 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_WhichFolder.fmtid.Data4;
  if ( v8 )
  {
LABEL_7:
    Folder2 = CMergedFolder::_GetFolder2((CMergedFolder *)this, a2, (struct _ITEMID_CHILD **)&pv, &v16);
    if ( Folder2 >= 0 )
    {
      Folder2 = ((__int64 (__fastcall *)(struct IShellFolder2 *, LPVOID, const struct _tagpropertykey *, struct tagVARIANT *))v16->lpVtbl->GetDetailsEx)(
                  v16,
                  pv,
                  a3,
                  a4);
      if ( Folder2 >= 0 && a3->pid == 100 )
      {
        v11 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ParsingBindContext.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ParsingBindContext.fmtid.Data1 )
          v11 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ParsingBindContext.fmtid.Data4;
        if ( !v11 && (int)QueryInterfaceVariant((__int64)a4, v10, &v15) >= 0 )
        {
          if ( SHCreateItemWithParent(
                 this[11],
                 (IShellFolder *)((unsigned __int64)(this + 2) & -(__int64)(this != 0LL)),
                 (LPCITEMIDLIST)a2,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &ppvItem) >= 0 )
          {
            (*(void (__fastcall **)(__int64, const unsigned __int16 *, void *))(*(_QWORD *)v15 + 72LL))(
              v15,
              L"MergedFolderChildItem",
              ppvItem);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
      ((void (__fastcall *)(struct IShellFolder2 *))v16->lpVtbl->Release)(v16);
      CoTaskMemFree(pv);
    }
  }
  else
  {
    Folder2 = CMergedFolder::_GetWhichFolderColumn((CMergedFolder *)this, a2, v17, (int)a4);
    if ( Folder2 >= 0 )
      return (unsigned int)InitVariantFromString(v17, a4);
  }
  return (unsigned int)Folder2;
}
