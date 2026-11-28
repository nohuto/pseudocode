/*
 * XREFs of ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x1801BF8F0
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@W7EAAKXZ @ 0x180174090 (-Release@CBitBucketPropertyStore@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18041077C (-s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CBitBucketPropertyStore@@AEAA@XZ @ 0x1801BF0B8 (--1CBitBucketPropertyStore@@AEAA@XZ.c)
 */

__int64 __fastcall CBitBucketPropertyStore::Release(CBitBucketPropertyStore *this, int a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v3 && this )
  {
    CBitBucketPropertyStore::~CBitBucketPropertyStore(this, a2);
    operator delete(this);
  }
  return v3;
}
