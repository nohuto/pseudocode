/*
 * XREFs of ??1CNetFolderDataObj@@EEAA@XZ
 * Callers:
 *     ??_GCNetFolderDataObj@@EEAAPEAXI@Z
 * Callees:
 *     ??1CFSIDLData@@UEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CNetFolderDataObj::~CNetFolderDataObj(CNetFolderDataObj *this)
{
  void *v2; // rdx

  *(_QWORD *)this = &CNetFolderDataObj::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 264) + 16LL))(*((_QWORD *)this + 264));
  CFSIDLData::~CFSIDLData(this, v2);
}
