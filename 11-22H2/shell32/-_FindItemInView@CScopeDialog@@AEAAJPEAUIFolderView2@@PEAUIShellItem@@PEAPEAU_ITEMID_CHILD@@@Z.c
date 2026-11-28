/*
 * XREFs of ?_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18028F08C
 * Callers:
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x18028DB10 (-_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z @ 0x180290214 (-_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z.c)
 * Callees:
 *     ILIsEqual @ 0x180011C80 (ILIsEqual.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180022C84 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC698 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CScopeDialog::_FindItemInView(
        CScopeDialog *this,
        struct IFolderView2 *a2,
        IUnknown *a3,
        struct _ITEMID_CHILD **a4)
{
  int i; // ebx
  int v8; // edi
  unsigned int v9; // esi
  LPCITEMIDLIST pidl1; // [rsp+20h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-38h] BYREF
  struct _ITEMIDLIST_RELATIVE *v13; // [rsp+30h] [rbp-30h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v14; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  int v16; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  i = SHGetIDListFromObject(a3, &ppidl);
  if ( i >= 0 )
  {
    v8 = 0;
    v9 = 0;
    for ( i = ((__int64 (__fastcall *)(struct IFolderView2 *, __int64, int *))a2->lpVtbl->ItemCount)(a2, 2LL, &v16);
          i >= 0;
          ++v9 )
    {
      if ( v8 || (int)v9 >= v16 )
        break;
      i = ((__int64 (__fastcall *)(struct IFolderView2 *, _QWORD, struct _ITEMIDLIST_RELATIVE **))a2->lpVtbl->Item)(
            a2,
            v9,
            &v13);
      if ( i >= 0 )
      {
        i = (*(__int64 (__fastcall **)(_QWORD, struct _ITEMIDLIST_RELATIVE *, struct _ITEMIDLIST_ABSOLUTE **))(**((_QWORD **)this + 15) + 112LL))(
              *((_QWORD *)this + 15),
              v13,
              &v14);
        if ( i >= 0 )
        {
          i = SHILCloneFirst((const ITEMIDLIST *)v13, (struct _ITEMID_CHILD **)&pv);
          if ( i >= 0 )
          {
            i = SHILCombine((const ITEMIDLIST *)v14, (const ITEMIDLIST *)pv, (struct _ITEMIDLIST_ABSOLUTE **)&pidl1);
            if ( i >= 0 )
            {
              if ( ILIsEqual(pidl1, ppidl) )
              {
                v8 = 1;
                i = SHILCloneFirst((const ITEMIDLIST *)v13, a4);
              }
              CoTaskMemFree((LPVOID)pidl1);
            }
            CoTaskMemFree(pv);
          }
          CoTaskMemFree(v14);
        }
        CoTaskMemFree(v13);
      }
    }
    CoTaskMemFree(ppidl);
    if ( i >= 0 )
      return v8 == 0 ? 0x80004005 : 0;
  }
  return (unsigned int)i;
}
