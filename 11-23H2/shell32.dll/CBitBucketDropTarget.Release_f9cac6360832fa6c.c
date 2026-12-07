/*
 * XREFs of ?Release@CBitBucketDropTarget@@UEAAKXZ
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CBitBucketDropTarget@@W7EAAKXZ
 *     ?Release@CBitBucketDropTarget@@WFA@EAAKXZ
 * Callees:
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z
 */

__int64 __fastcall CBitBucketDropTarget::Release(CBitBucketDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
  {
    CBitBucketDropTarget::`scalar deleting destructor'(this, 1LL);
  }
  return v1;
}
