/*
 * XREFs of ?Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ
 * Callers:
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CCDBurnFolderPropertyStoreFactory@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CCDBurnFolderPropertyStoreFactory::Release(CCDBurnFolderPropertyStoreFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CCDBurnFolderPropertyStoreFactory::~CCDBurnFolderPropertyStoreFactory(this);
    operator delete(this);
  }
  return v2;
}
