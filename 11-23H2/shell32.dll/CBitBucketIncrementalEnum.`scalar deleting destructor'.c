/*
 * XREFs of ??_GCBitBucketIncrementalEnum@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBitBucketIncrementalEnum@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBitBucketIncrementalEnum *__fastcall CBitBucketIncrementalEnum::`scalar deleting destructor'(
        CBitBucketIncrementalEnum *this,
        char a2)
{
  CBitBucketIncrementalEnum::~CBitBucketIncrementalEnum(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
