/*
 * XREFs of ??1CBitBucketData@@EEAA@XZ
 * Callers:
 *     ??_GCBitBucketData@@EEAAPEAXI@Z
 * Callees:
 *     ??1CFSIDLData@@UEAA@XZ
 *     ?Release@CBitBucket@@UEAAKXZ
 */

void __fastcall CBitBucketData::~CBitBucketData(CBitBucketData *this, __int64 a2)
{
  void *v3; // rdx

  *(_QWORD *)this = &CBitBucketData::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  CBitBucket::Release(*((CBitBucket **)this + 264), a2);
  CFSIDLData::~CFSIDLData(this, v3);
}
