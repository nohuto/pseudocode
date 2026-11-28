/*
 * XREFs of ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x180260260
 * Callers:
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180011490 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18025E8A4 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180435DA0 (-v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARI.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x18000B978 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     SHCreateItemWithParent @ 0x1800122A0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetFileAttributesFromSFGAOFlags@@YAKK@Z @ 0x18025E784 (-GetFileAttributesFromSFGAOFlags@@YAKK@Z.c)
 *     ?MarkItemAsSimple@@YAJPEAUIShellItem@@@Z @ 0x18025F2F0 (-MarkItemAsSimple@@YAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall SHCreateOriginalItemBindCtx(
        __int64 a1,
        IShellFolder *a2,
        const ITEMIDLIST *a3,
        __int64 a4,
        int a5,
        struct IBindCtx **a6)
{
  int v6; // ebx
  struct IBindCtx *v7; // rcx
  struct IShellItem *ppvItem; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h]
  struct _WIN32_FIND_DATAW v13; // [rsp+50h] [rbp-B0h] BYREF

  *a6 = 0LL;
  v6 = SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem);
  if ( v6 >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned int *))ppvItem->lpVtbl->GetAttributes)(
           ppvItem,
           1614807040LL,
           &v10);
    if ( v6 >= 0 )
    {
      memset_0(&v13.ftCreationTime, 0, 0x24CuLL);
      v13.dwFileAttributes = GetFileAttributesFromSFGAOFlags(v10);
      v6 = _CreateFileSysBindCtx(0LL, &v13, a6);
      if ( v6 >= 0 )
      {
        if ( (v7 = *a6,
              v11[1] = 0,
              v11[0] = 16,
              v12 = 4096LL,
              v6 = ((__int64 (__fastcall *)(struct IBindCtx *, _DWORD *))v7->lpVtbl->SetBindOptions)(v7, v11),
              v6 < 0)
          || !a5 && (v6 = MarkItemAsSimple(ppvItem), v6 < 0)
          || (v6 = ((__int64 (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, struct IShellItem *))(*a6)->lpVtbl->RegisterObjectParam)(
                     *a6,
                     L"ParseOriginalItem",
                     ppvItem),
              v6 < 0) )
        {
          ((void (__fastcall *)(struct IBindCtx *))(*a6)->lpVtbl->Release)(*a6);
          *a6 = 0LL;
        }
      }
    }
    ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
  }
  return (unsigned int)v6;
}
