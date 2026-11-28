/*
 * XREFs of ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x18038ACD8
 * Callers:
 *     ??_ECBitBucketViewCB@@GCA@EAAPEAXI@Z @ 0x18013EB20 (--_ECBitBucketViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CBitBucketViewCB@@EEAA@XZ @ 0x18038ABC0 (--1CBitBucketViewCB@@EEAA@XZ.c)
 */

CBitBucketViewCB *__fastcall CBitBucketViewCB::`scalar deleting destructor'(CBitBucketViewCB *this, char a2)
{
  CBitBucketViewCB::~CBitBucketViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
