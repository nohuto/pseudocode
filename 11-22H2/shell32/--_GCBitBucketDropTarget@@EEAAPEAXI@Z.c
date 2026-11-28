/*
 * XREFs of ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x18040C3CC
 * Callers:
 *     ??_ECBitBucketDropTarget@@G7EAAPEAXI@Z @ 0x180173C50 (--_ECBitBucketDropTarget@@G7EAAPEAXI@Z.c)
 *     ?Release@CBitBucketDropTarget@@UEAAKXZ @ 0x1801BF8B0 (-Release@CBitBucketDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CBitBucketDropTarget@@EEAA@XZ @ 0x18040C204 (--1CBitBucketDropTarget@@EEAA@XZ.c)
 */

CBitBucketDropTarget *__fastcall CBitBucketDropTarget::`scalar deleting destructor'(CBitBucketDropTarget *this, int a2)
{
  char v2; // bl

  v2 = a2;
  CBitBucketDropTarget::~CBitBucketDropTarget(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
