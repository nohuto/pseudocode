/*
 * XREFs of ?s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Release@CCDBurnFolderPropertyStore@@UEAAKXZ
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 */

__int64 __fastcall CCDBurnFolderPropertyStore::s_CreateInstance(
        struct CCDBurnFolder *a1,
        const ITEMIDLIST *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // edi
  struct _ITEMID_CHILD **v9; // rax
  struct _ITEMID_CHILD **v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (struct _ITEMID_CHILD **)operator new(0x28uLL);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 4) = 1;
    *v9 = (struct _ITEMID_CHILD *)&CCDBurnFolderPropertyStore::`vftable'{for `IPropertyStore'};
    v9[1] = (struct _ITEMID_CHILD *)&CCDBurnFolderPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    v9[3] = a1;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 20);
    v8 = SHILCloneFirst(a2, v9 + 4);
    if ( v8 >= 0 )
    {
      v8 = QISearch(v10, &stru_1806E1080, a3, a4);
    }
    CCDBurnFolderPropertyStore::Release((CCDBurnFolderPropertyStore *)v10);
  }
  return (unsigned int)v8;
}
