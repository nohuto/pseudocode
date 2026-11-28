/*
 * XREFs of ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18041077C
 * Callers:
 *     ?BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18040C520 (-BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC698 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x1801BF8F0 (-Release@CBitBucketPropertyStore@@UEAAKXZ.c)
 */

__int64 __fastcall CBitBucketPropertyStore::s_CreateInstance(
        struct CBitBucket *a1,
        const ITEMIDLIST *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct _ITEMID_CHILD **v7; // rax
  struct _ITEMID_CHILD **v8; // rbx
  int v9; // edx
  int v10; // edi

  v7 = (struct _ITEMID_CHILD **)operator new(0x28uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = 1;
    *v7 = (struct _ITEMID_CHILD *)&CBitBucketPropertyStore::`vftable'{for `IPropertyStore'};
    v7[1] = (struct _ITEMID_CHILD *)&CBitBucketPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    v7[3] = a1;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 20);
    v10 = SHILCloneFirst(a2, v7 + 4);
    if ( v10 >= 0 )
      v10 = QISearch(v8, &stru_1806E0FC0, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a4);
    CBitBucketPropertyStore::Release((CBitBucketPropertyStore *)v8, v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
