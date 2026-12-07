/*
 * XREFs of ?GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     IsEqualGUID
 */

__int64 __fastcall CCDBurnFolderPropertyStoreFactory::GetPropertyStoreForKeys(
        CCDBurnFolderPropertyStoreFactory *this,
        struct _tagpropertykey *a2,
        int a3,
        unsigned int a4,
        const struct _GUID *a5,
        void **a6)
{
  void **v7; // r9
  CCDBurnFolderPropertyStoreFactory *v8; // r10

  v7 = a6;
  v8 = this;
  *a6 = 0LL;
  if ( a3 == 1 && a2->pid == PKEY_WhichFolder.pid && IsEqualGUID(a2, &PKEY_WhichFolder) )
  {
    return CCDBurnFolderPropertyStore::s_CreateInstance(
             *((struct CCDBurnFolder **)v8 + 3),
             *((const ITEMIDLIST **)v8 + 2),
             a5,
             v7);
  }
  else
  {
    return CCDBurnFolderPropertyStoreFactory::GetPropertyStore(v8, a4, 0LL, a5, v7);
  }
}
