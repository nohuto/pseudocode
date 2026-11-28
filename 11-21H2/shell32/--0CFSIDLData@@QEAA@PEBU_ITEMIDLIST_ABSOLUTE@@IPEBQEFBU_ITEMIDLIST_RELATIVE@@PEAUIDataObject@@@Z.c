/*
 * XREFs of ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180300B70
 * Callers:
 *     SHCreateFileDataObject @ 0x180302CE0 (SHCreateFileDataObject.c)
 *     ??0CBitBucketData@@QEAA@PEAVCBitBucket@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x18038A758 (--0CBitBucketData@@QEAA@PEAVCBitBucket@@IPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     ??0CNetFolderDataObj@@QEAA@PEAVCNetFolderUI@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1804DD148 (--0CNetFolderDataObj@@QEAA@PEAVCNetFolderUI@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@.c)
 * Callees:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x18027B688 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 */

CFSIDLData *__fastcall CFSIDLData::CFSIDLData(
        CFSIDLData *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned int a3,
        const struct _ITEMIDLIST_RELATIVE *const *a4,
        struct IDataObject *a5)
{
  CIDLDataObj::CIDLDataObj((struct IDataObject *)this, a2, a3, a4, a5);
  *(_QWORD *)this = &CFSIDLData::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  *((_DWORD *)this + 522) = 0;
  *((_QWORD *)this + 262) = 0LL;
  *((_QWORD *)this + 263) = 0LL;
  return this;
}
