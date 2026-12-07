/*
 * XREFs of ?Release@CBitBucketPropertyStore@@UEAAKXZ
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@W7EAAKXZ
 *     ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CBitBucketPropertyStore@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CBitBucketPropertyStore::Release(CBitBucketPropertyStore *this, __int64 a2)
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
