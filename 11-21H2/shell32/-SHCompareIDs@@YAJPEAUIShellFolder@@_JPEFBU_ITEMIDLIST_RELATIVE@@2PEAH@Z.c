/*
 * XREFs of ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x180003E44
 * Callers:
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180003C20 (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     SHCompareIDsFull @ 0x1802CDBF0 (SHCompareIDsFull.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802E0F5C (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_BFSFTreeCompare@@YAH_J00@Z @ 0x1802F0F40 (-_BFSFTreeCompare@@YAH_J00@Z.c)
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x18035ADCC (-_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?CompareIDs@CMyDocsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803BD7A0 (-CompareIDs@CMyDocsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?FindItemKey@CItemStore@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUtagITEMKEY@@@Z @ 0x18040BCD0 (-FindItemKey@CItemStore@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUtagITEMKEY@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801346FF (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCompareIDs(
        struct IShellFolder *a1,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4,
        int *a5)
{
  const struct _ITEMIDLIST_RELATIVE *v9; // rdx
  int v10; // r10d
  unsigned int v11; // ecx
  const struct _ITEMIDLIST_RELATIVE *v12; // r8
  int v13; // r9d
  int v14; // edx
  __int64 result; // rax
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF

  if ( a3 == a4 )
    goto LABEL_20;
  v9 = a3;
  v10 = 0;
  v11 = 0;
  if ( a3 )
  {
    v11 = 2;
    do
    {
      if ( !*(_WORD *)v9 )
        break;
      ++v10;
      v11 += *(unsigned __int16 *)v9;
      v9 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v9 + *(unsigned __int16 *)v9);
    }
    while ( v9 );
  }
  v12 = a4;
  v13 = 0;
  v14 = 0;
  if ( a4 )
  {
    v14 = 2;
    do
    {
      if ( !*(_WORD *)v12 )
        break;
      ++v13;
      v14 += *(unsigned __int16 *)v12;
      v12 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v12 + *(unsigned __int16 *)v12);
    }
    while ( v12 );
  }
  if ( v10 == v13 && v11 == v14 && !memcmp_0(a3, a4, v11) )
  {
LABEL_20:
    result = 0LL;
LABEL_15:
    if ( a5 )
      *a5 = (__int16)result;
    return result;
  }
  if ( (a2 & 0xFFFF0000) != 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           &v16) < 0 )
      a2 = (unsigned __int16)a2;
    else
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  result = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))a1->lpVtbl->CompareIDs)(
             a1,
             a2,
             a3,
             a4);
  if ( (int)result >= 0 )
    goto LABEL_15;
  if ( a5 )
    *a5 = -1;
  return result;
}
