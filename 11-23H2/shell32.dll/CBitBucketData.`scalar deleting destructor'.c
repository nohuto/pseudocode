/*
 * XREFs of ??_GCBitBucketData@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBitBucketData@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBitBucketData *__fastcall CBitBucketData::`scalar deleting destructor'(CBitBucketData *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CBitBucketData::~CBitBucketData(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
