/*
 * XREFs of ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1803264C0
 * Callers:
 *     SHCompareIDsFull @ 0x180326B40 (SHCompareIDsFull.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180333B90 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_BFSFTreeCompare@@YAH_J00@Z @ 0x1803448C0 (-_BFSFTreeCompare@@YAH_J00@Z.c)
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x1803E21F8 (-_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?CompareIDs@CMyDocsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18043EBC0 (-CompareIDs@CMyDocsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?FindItemKey@CItemStore@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUtagITEMKEY@@@Z @ 0x180490A90 (-FindItemKey@CItemStore@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUtagITEMKEY@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800A68B0 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180168BBC (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCompareIDs(
        struct IShellFolder *a1,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4,
        int *a5)
{
  unsigned int v9; // r14d
  int v10; // edx
  int v11; // ecx
  unsigned int v13; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v14[2]; // [rsp+38h] [rbp-50h] BYREF

  if ( a3 == a4
    || (v9 = ILGetSizeAndDepth(a3, v14), v10 = ILGetSizeAndDepth(a4, &v13), v14[0] == v13)
    && v9 == v10
    && !memcmp_0(a3, a4, v9) )
  {
    v11 = 0;
LABEL_11:
    if ( a5 )
      *a5 = (__int16)v11;
    return (unsigned int)v11;
  }
  if ( (a2 & 0xFFFF0000) != 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, unsigned int *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           v14) < 0 )
      a2 = (unsigned __int16)a2;
    else
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
  }
  v11 = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))a1->lpVtbl->CompareIDs)(
          a1,
          a2,
          a3,
          a4);
  if ( v11 >= 0 )
    goto LABEL_11;
  if ( a5 )
    *a5 = -1;
  return (unsigned int)v11;
}
