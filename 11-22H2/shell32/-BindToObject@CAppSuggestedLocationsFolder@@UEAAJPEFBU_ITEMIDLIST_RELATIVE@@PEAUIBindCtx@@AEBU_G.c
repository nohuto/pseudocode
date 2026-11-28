/*
 * XREFs of ?BindToObject@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A8A20
 * Callers:
 *     ?BindToStorage@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A8B50 (-BindToStorage@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC698 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateRelatedItemWithParent @ 0x180363C00 (SHCreateRelatedItemWithParent.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x1804A9EE8 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::BindToObject(
        CAppSuggestedLocationsFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  CAppSuggestedLocationsFolder *v7; // rcx
  int FolderForItem; // ebx
  struct _GUID *v9; // r8
  void *v10; // rdi
  int v11; // eax
  const struct _GUID *v12; // r9
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  struct _ITEMID_CHILD *v15; // [rsp+38h] [rbp-30h] BYREF
  IShellFolder *psfParent; // [rsp+40h] [rbp-28h] BYREF

  FolderForItem = SHILCloneFirst(a2, &v15);
  if ( FolderForItem >= 0 )
  {
    FolderForItem = CAppSuggestedLocationsFolder::_CreateFolderForItem(
                      v7,
                      v15,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      (void **)&psfParent,
                      (struct _ITEMID_CHILD **)&pv);
    if ( FolderForItem >= 0 )
    {
      if ( IsEqualGUID(a4, &IID_IIdentityName) )
      {
        v9 = a4;
        v10 = pv;
        v11 = SHCreateRelatedItemWithParent(psfParent, (LPCITEMIDLIST)pv, v9, a5);
      }
      else
      {
        v12 = a4;
        v10 = pv;
        v11 = ((__int64 (__fastcall *)(IShellFolder *, LPVOID, struct IBindCtx *, const struct _GUID *, void **))psfParent->lpVtbl->BindToObject)(
                psfParent,
                pv,
                a3,
                v12,
                a5);
      }
      FolderForItem = v11;
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
      CoTaskMemFree(v10);
    }
    CoTaskMemFree(v15);
  }
  return (unsigned int)FolderForItem;
}
