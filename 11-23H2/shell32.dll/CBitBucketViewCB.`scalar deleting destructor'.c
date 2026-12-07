/*
 * XREFs of ??_GCBitBucketViewCB@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECBitBucketViewCB@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CBitBucketViewCB@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBitBucketViewCB *__fastcall CBitBucketViewCB::`scalar deleting destructor'(CBitBucketViewCB *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CBitBucketViewCB::~CBitBucketViewCB(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
