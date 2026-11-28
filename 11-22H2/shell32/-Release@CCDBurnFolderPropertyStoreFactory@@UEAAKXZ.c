/*
 * XREFs of ?Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ @ 0x18044DEC0
 * Callers:
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18044E5E0 (-s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_I.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CCDBurnFolderPropertyStoreFactory@@AEAA@XZ @ 0x18044CF10 (--1CCDBurnFolderPropertyStoreFactory@@AEAA@XZ.c)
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
