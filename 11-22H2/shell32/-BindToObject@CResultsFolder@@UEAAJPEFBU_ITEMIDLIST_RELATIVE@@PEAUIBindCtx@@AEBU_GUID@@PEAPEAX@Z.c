/*
 * XREFs of ?BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804BD720
 * Callers:
 *     ?BindToStorage@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804BD870 (-BindToStorage@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC698 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800CD944 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ILExpungeRemovedHiddenIDs @ 0x1802524E4 (ILExpungeRemovedHiddenIDs.c)
 *     SHCreateRelatedItemWithParent @ 0x180363C00 (SHCreateRelatedItemWithParent.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804BF840 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CResultsFolder::BindToObject(
        CResultsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  int ItemFolderInterface; // ebx
  ITEMIDLIST *v9; // rdi
  unsigned __int16 *v10; // rax
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  IShellFolder *psfParent; // [rsp+38h] [rbp-40h] BYREF

  ItemFolderInterface = -2147024809;
  *a5 = 0LL;
  if ( a2 )
  {
    ItemFolderInterface = CResultsFolder::QueryItemFolderInterface(
                            (CResultsFolder *)((char *)this + 32),
                            a2,
                            &GUID_000214e6_0000_0000_c000_000000000046,
                            (void **)&psfParent);
    if ( ItemFolderInterface >= 0 )
    {
      if ( IsEqualGUID(a4, &IID_IIdentityName) || IsEqualGUID(a4, &IID_IDelegateItem) )
      {
        ItemFolderInterface = SHILCloneFirst((const ITEMIDLIST *)a2, (struct _ITEMID_CHILD **)&pv);
        if ( ItemFolderInterface >= 0 )
        {
          v9 = (ITEMIDLIST *)pv;
          v10 = ILFindHiddenIDOn((unsigned __int16 *)pv, -1091633138);
          if ( v10 )
          {
            *((_DWORD *)v10 + 1) = -1091633152;
            ILExpungeRemovedHiddenIDs(v9);
          }
          ItemFolderInterface = SHCreateRelatedItemWithParent(psfParent, v9, a4, a5);
          CoTaskMemFree(v9);
        }
      }
      else
      {
        ItemFolderInterface = ((__int64 (__fastcall *)(IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))psfParent->lpVtbl->BindToObject)(
                                psfParent,
                                a2,
                                a3,
                                a4,
                                a5);
      }
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
    }
  }
  return (unsigned int)ItemFolderInterface;
}
