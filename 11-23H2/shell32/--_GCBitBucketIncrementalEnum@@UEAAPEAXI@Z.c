/*
 * XREFs of ??_GCBitBucketIncrementalEnum@@UEAAPEAXI@Z @ 0x18040BBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CBitBucketIncrementalEnum@@UEAA@XZ @ 0x18040BA2C (--1CBitBucketIncrementalEnum@@UEAA@XZ.c)
 */

CBitBucketIncrementalEnum *__fastcall CBitBucketIncrementalEnum::`scalar deleting destructor'(
        CBitBucketIncrementalEnum *this,
        char a2)
{
  CBitBucketIncrementalEnum::~CBitBucketIncrementalEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
