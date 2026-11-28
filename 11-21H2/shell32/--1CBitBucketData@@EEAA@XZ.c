/*
 * XREFs of ??1CBitBucketData@@EEAA@XZ @ 0x18038A9EC
 * Callers:
 *     ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x18038AC60 (--_GCBitBucketData@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800998D0 (-Release@CBitBucket@@UEAAKXZ.c)
 */

void __fastcall CBitBucketData::~CBitBucketData(CBitBucketData *this)
{
  void *v2; // rdx

  *(_QWORD *)this = &CBitBucketData::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  CBitBucket::Release(*((CBitBucket **)this + 264));
  CFSIDLData::~CFSIDLData(this, v2);
}
