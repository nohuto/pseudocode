/*
 * XREFs of ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x18038D5B0
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@W7EAAKXZ @ 0x18013EE80 (-Release@CBitBucketPropertyStore@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180390048 (-s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CBitBucketPropertyStore@@AEAA@XZ @ 0x18038AB70 (--1CBitBucketPropertyStore@@AEAA@XZ.c)
 */

__int64 __fastcall CBitBucketPropertyStore::Release(CBitBucketPropertyStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CBitBucketPropertyStore::~CBitBucketPropertyStore(this);
    operator delete(this);
  }
  return v2;
}
