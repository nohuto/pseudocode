/*
 * XREFs of ?Release@CCDBurnFolderPropertyStore@@UEAAKXZ @ 0x18044DE70
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStore@@W7EAAKXZ @ 0x1801756B0 (-Release@CCDBurnFolderPropertyStore@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18044E518 (-s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUI.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CCDBurnFolderPropertyStore@@AEAA@XZ @ 0x18044CEC8 (--1CCDBurnFolderPropertyStore@@AEAA@XZ.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStore::Release(CCDBurnFolderPropertyStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CCDBurnFolderPropertyStore::~CCDBurnFolderPropertyStore(this);
    operator delete(this);
  }
  return v2;
}
