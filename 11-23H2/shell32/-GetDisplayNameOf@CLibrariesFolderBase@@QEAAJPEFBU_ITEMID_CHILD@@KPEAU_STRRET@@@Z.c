/*
 * XREFs of ?GetDisplayNameOf@CLibrariesFolderBase@@QEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1805A0938
 * Callers:
 *     ?GetDisplayNameOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180431C90 (-GetDisplayNameOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1802829F0 (-IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z @ 0x1805A20B8 (-_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z.c)
 */

__int64 __fastcall CLibrariesFolderBase::GetDisplayNameOf(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  HRESULT DisplayName; // ebx
  struct IShellFolder *v10; // [rsp+30h] [rbp-258h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-250h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-248h] BYREF

  v10 = a2;
  if ( !(unsigned int)IsSelf(1, (const struct _ITEMIDLIST_RELATIVE **)&v10)
    && ((a3 & 0x4000) != 0 || a3 == 0x8000)
    && (*(unsigned int (__fastcall **)(CLibrariesFolderBase *, _QWORD, struct IShellFolder *))(*(_QWORD *)this + 168LL))(
         this,
         0LL,
         a2) )
  {
    DisplayName = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *, GUID *, struct IShellFolder **, LPVOID *))(*(_QWORD *)this + 96LL))(
                    this,
                    a2,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &v10,
                    &pv);
    if ( DisplayName >= 0 )
    {
      DisplayName = CLibrariesFolderBase::_GetDisplayName(this, v10, (const struct _ITEMID_CHILD *)pv, a3, psz, 260);
      if ( DisplayName >= 0 )
      {
        a4->uType = 0;
        DisplayName = SHStrDupW(psz, &a4->pOleStr);
      }
      CoTaskMemFree(pv);
      ((void (__fastcall *)(struct IShellFolder *))v10->lpVtbl->Release)(v10);
    }
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *, _QWORD, struct _STRRET *))(*(_QWORD *)this + 128LL))(
                           this,
                           a2,
                           a3,
                           a4);
  }
  return (unsigned int)DisplayName;
}
