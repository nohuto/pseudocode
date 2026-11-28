/*
 * XREFs of ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x18040C44C
 * Callers:
 *     ??_ECBitBucketViewCB@@GCI@EAAPEAXI@Z @ 0x180173C70 (--_ECBitBucketViewCB@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CBitBucketViewCB@@EEAA@XZ @ 0x18040C2E4 (--1CBitBucketViewCB@@EEAA@XZ.c)
 */

CBitBucketViewCB *__fastcall CBitBucketViewCB::`scalar deleting destructor'(CBitBucketViewCB *this, int a2)
{
  char v2; // bl

  v2 = a2;
  CBitBucketViewCB::~CBitBucketViewCB(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
