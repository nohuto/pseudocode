/*
 * XREFs of ?GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1804BE160
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180076BA0 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800CD944 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18031BB1C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804BF840 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CResultsFolder::GetDetailsEx(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  CResultsFolder *v7; // r8
  unsigned __int16 *v8; // rax
  int ItemFolderInterface; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-258h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-248h] BYREF

  v7 = this;
  if ( a3->pid == 3 && IsEqualGUID(&a3->fmtid, &PKEY_Search_Rank.fmtid) )
  {
    v8 = ILFindHiddenIDOn((unsigned __int16 *)a2, -1091633139);
    if ( v8 )
      LODWORD(v8) = *((_DWORD *)v8 + 4);
    a4->lVal = (int)v8;
    a4->vt = 19;
    return 0;
  }
  else
  {
    ItemFolderInterface = CResultsFolder::QueryItemFolderInterface(
                            (CResultsFolder *)((char *)v7 + 32),
                            a2,
                            &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                            (void **)&punk);
    if ( ItemFolderInterface >= 0 )
    {
      ItemFolderInterface = ((__int64 (__fastcall *)(IUnknown *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))punk->lpVtbl[5].Release)(
                              punk,
                              a2,
                              a3,
                              a4);
      if ( ItemFolderInterface < 0 && a3->pid == 8 )
      {
        if ( IsEqualGUID(&a3->fmtid, &PKEY_ItemPathDisplayNarrow.fmtid) )
        {
          ItemFolderInterface = SHGetIDListFromObject(punk, &ppidl);
          if ( ItemFolderInterface >= 0 )
          {
            ItemFolderInterface = SHGetNameAndFlagsW(ppidl, 0, v13, 0x104u, 0LL);
            if ( ItemFolderInterface >= 0 )
              ItemFolderInterface = InitVariantFromString(v13, a4);
            CoTaskMemFree(ppidl);
          }
        }
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
  return (unsigned int)ItemFolderInterface;
}
