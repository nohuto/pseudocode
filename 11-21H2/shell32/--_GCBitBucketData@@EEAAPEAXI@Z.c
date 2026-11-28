/*
 * XREFs of ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x18038AC60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CBitBucketData@@EEAA@XZ @ 0x18038A9EC (--1CBitBucketData@@EEAA@XZ.c)
 */

CBitBucketData *__fastcall CBitBucketData::`scalar deleting destructor'(CBitBucketData *this, char a2)
{
  CBitBucketData::~CBitBucketData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
