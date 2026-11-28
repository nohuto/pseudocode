/*
 * XREFs of ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x18040BB70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CBitBucketData@@EEAA@XZ @ 0x18040B990 (--1CBitBucketData@@EEAA@XZ.c)
 */

CBitBucketData *__fastcall CBitBucketData::`scalar deleting destructor'(CBitBucketData *this, int a2)
{
  char v2; // bl

  v2 = a2;
  CBitBucketData::~CBitBucketData(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
