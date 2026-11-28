/*
 * XREFs of ??1CNetFolderDataObj@@EEAA@XZ @ 0x180575AC4
 * Callers:
 *     ??_GCNetFolderDataObj@@EEAAPEAXI@Z @ 0x180575B70 (--_GCNetFolderDataObj@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
