/*
 * XREFs of ?GetDisplayNameOf@CLibrariesFolderBase@@QEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180508E28
 * Callers:
 *     ?GetDisplayNameOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803B0FB0 (-GetDisplayNameOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z @ 0x18050A59C (-_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z.c)
 */

__int64 __fastcall CLibrariesFolderBase::GetDisplayNameOf(
        CLibrariesFolderBase *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  HRESULT DisplayName; // ebx
  LPVOID pv; // [rsp+30h] [rbp-258h] BYREF
  struct IShellFolder *v11; // [rsp+38h] [rbp-250h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-248h] BYREF

  if ( a2
    && *(_WORD *)a2
    && ((a3 & 0x4000) != 0 || a3 == 0x8000)
    && (*(unsigned int (__fastcall **)(CLibrariesFolderBase *, _QWORD, const struct _ITEMID_CHILD *))(*(_QWORD *)this + 168LL))(
         this,
         0LL,
         a2) )
  {
    DisplayName = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMID_CHILD *, GUID *, struct IShellFolder **, LPVOID *))(*(_QWORD *)this + 96LL))(
                    this,
                    a2,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &v11,
                    &pv);
    if ( DisplayName >= 0 )
    {
      DisplayName = CLibrariesFolderBase::_GetDisplayName(this, v11, (const struct _ITEMID_CHILD *)pv, a3, psz, 260);
      if ( DisplayName >= 0 )
      {
        a4->uType = 0;
        DisplayName = SHStrDupW(psz, &a4->pOleStr);
      }
      CoTaskMemFree(pv);
      ((void (__fastcall *)(struct IShellFolder *))v11->lpVtbl->Release)(v11);
    }
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMID_CHILD *, _QWORD, struct _STRRET *))(*(_QWORD *)this + 128LL))(
                           this,
                           a2,
                           a3,
                           a4);
  }
  return (unsigned int)DisplayName;
}
