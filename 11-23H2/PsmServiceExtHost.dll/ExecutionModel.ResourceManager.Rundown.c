/*
 * XREFs of ?Rundown@ResourceManager@ExecutionModel@@QEAAXXZ
 * Callers:
 *     ?RmpRundownAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     ?empty@?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@QEBA_NXZ
 *     ?ReleaseResourcesWithoutNotify@ExternalResourceSet@ExecutionModel@@QEAAXXZ
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall ExecutionModel::ResourceManager::Rundown(ExecutionModel::ResourceManager *this)
{
  __int64 v2; // rsi
  HANDLE *v3; // rbx
  _TP_CLEANUP_GROUP *v4; // rcx

  RmpAcquireGlobalLock();
  *((_DWORD *)this + 40) |= 2u;
  v2 = *((_QWORD *)this + 3);
  while ( !utl::list<ATL::CComPtr<ExecutionModel::BaseResourceSet>,utl::allocator<ATL::CComPtr<ExecutionModel::BaseResourceSet>>>::empty((_QWORD *)(v2 + 40)) )
  {
    v3 = *(HANDLE **)(*(_QWORD *)(v2 + 40) + 16LL);
    (*((void (__fastcall **)(HANDLE *))*v3 + 1))(v3);
    ExecutionModel::ExternalResourceSet::ReleaseResourcesWithoutNotify(v3);
    (*((void (__fastcall **)(HANDLE *))*v3 + 2))(v3);
  }
  RmpReleaseGlobalLock();
  v4 = (_TP_CLEANUP_GROUP *)*((_QWORD *)this + 17);
  if ( v4 )
  {
    TpReleaseCleanupGroupMembers(v4, 1u, 0LL);
    TpReleaseCleanupGroup(*((PTP_CLEANUP_GROUP *)this + 17));
    *((_QWORD *)this + 17) = 0LL;
  }
}
