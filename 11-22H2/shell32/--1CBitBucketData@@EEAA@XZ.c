/*
 * XREFs of ??1CBitBucketData@@EEAA@XZ @ 0x18040C1B0
 * Callers:
 *     ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x18040C390 (--_GCBitBucketData@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x180078C30 (-Release@CBitBucket@@UEAAKXZ.c)
 */

void __fastcall CBitBucketData::~CBitBucketData(CBitBucketData *this, int a2)
{
  void *v3; // rdx

  *(_QWORD *)this = &CBitBucketData::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  CBitBucket::Release(*((CBitBucket **)this + 264), a2);
  CFSIDLData::~CFSIDLData(this, v3);
}
