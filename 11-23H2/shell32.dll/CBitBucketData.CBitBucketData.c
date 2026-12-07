/*
 * XREFs of ??0CBitBucketData@@QEAA@PEAVCBitBucket@@IPEBQEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z
 */

CBitBucketData *__fastcall CBitBucketData::CBitBucketData(
        CBitBucketData *this,
        struct CBitBucket *a2,
        unsigned int a3,
        const struct _ITEMIDLIST_RELATIVE **a4)
{
  CFSIDLData::CFSIDLData(this, *((const struct _ITEMIDLIST_ABSOLUTE **)a2 + 11), a3, a4, 0LL);
  *((_QWORD *)this + 264) = a2;
  *(_QWORD *)this = &CBitBucketData::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
  return this;
}
