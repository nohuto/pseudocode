/*
 * XREFs of ??1CBitBucketDropTarget@@EEAA@XZ @ 0x18040B9E4
 * Callers:
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x18040BBAC (--_GCBitBucketDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800B4BB0 (-Release@CBitBucket@@UEAAKXZ.c)
 */

void __fastcall CBitBucketDropTarget::~CBitBucketDropTarget(CBitBucketDropTarget *this, int a2)
{
  *(_QWORD *)this = &CBitBucketDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CBitBucketDropTarget::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 10) = &CBitBucketDropTarget::`vftable';
  CBitBucket::Release(*((CBitBucket **)this + 12), a2);
  CIDLDropTarget::~CIDLDropTarget(this);
}
