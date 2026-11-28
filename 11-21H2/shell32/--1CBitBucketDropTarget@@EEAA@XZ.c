/*
 * XREFs of ??1CBitBucketDropTarget@@EEAA@XZ @ 0x18038AA40
 * Callers:
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x18038AC9C (--_GCBitBucketDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800998D0 (-Release@CBitBucket@@UEAAKXZ.c)
 */

void __fastcall CBitBucketDropTarget::~CBitBucketDropTarget(CBitBucketDropTarget *this)
{
  *(_QWORD *)this = &CBitBucketDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CBitBucketDropTarget::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 10) = &CBitBucketDropTarget::`vftable';
  CBitBucket::Release(*((CBitBucket **)this + 12));
  CIDLDropTarget::~CIDLDropTarget(this);
}
