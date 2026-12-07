/*
 * XREFs of ??_GCBitBucketDropTarget@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECBitBucketDropTarget@@G7EAAPEAXI@Z
 *     ?Release@CBitBucketDropTarget@@UEAAKXZ
 * Callees:
 *     ??1CBitBucketDropTarget@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBitBucketDropTarget *__fastcall CBitBucketDropTarget::`scalar deleting destructor'(
        CBitBucketDropTarget *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CBitBucketDropTarget::~CBitBucketDropTarget(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
