/*
 * XREFs of ?CheckResourceAvailability@BaseResourceSet@ExecutionModel@@AEAAJKPEAU_ResourceInfo@2@KW4Enum@Priority@2@W44PendType@2@PEA_N3PEAV?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@@Z
 * Callers:
 *     ?AcquireResources@BaseResourceSet@ExecutionModel@@QEAAJPEAU_RM_ACTIVITY_HOST@@KPEBU_ResourceInfo@2@W4Enum@Priority@2@KW45PendType@2@PEA_NW4_RM_ACQUIRE_PEND_POLICY@@PEAVExternalResourceSet@2@@Z
 *     ?AvailabilityCheck@ExternalResourceSet@ExecutionModel@@SAJPEAVResourceManager@2@PEAVBaseResourceSet@2@KPEAU_ResourceInfo@2@W4Enum@Priority@2@KPEAU_RM_HAM_ACTIVITY_HOST@@PEA_N@Z
 *     ?CheckAllPendingRequests@BaseResourceSet@ExecutionModel@@AEAAXXZ
 * Callees:
 *     ?CheckPoolResources@BaseResourceSet@ExecutionModel@@AEAAJKPEBU_ResourceInfo@2@K_NPEA_N2PEAV?$list@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@V?$allocator@V?$CComPtr@VBaseResourceSet@ExecutionModel@@@ATL@@@utl@@@utl@@@Z
 *     ?HigherPriorityPending@BaseResourceSet@ExecutionModel@@AEAA_NKPEBU_ResourceInfo@2@W4Enum@Priority@2@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ExecutionModel::BaseResourceSet::CheckResourceAvailability(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned int a4,
        int a5,
        int a6,
        _BYTE *a7,
        _BYTE *a8,
        __int64 *a9)
{
  __int64 result; // rax
  char v14; // bl
  _BYTE *v15; // rax
  char v16; // [rsp+40h] [rbp-18h] BYREF
  _BYTE v17[23]; // [rsp+41h] [rbp-17h] BYREF

  result = ExecutionModel::BaseResourceSet::CheckPoolResources(a1, a2, (__int64)a3, a4, 1, v17, (__int64)&v16, a9);
  if ( (int)result >= 0 )
  {
    if ( v16
      || a6 == 1
      && (ExecutionModel::BaseResourceSet::CheckPoolResources(a1, a2, (__int64)a3, a4, 0, v17, (__int64)&v16, 0LL), v16) )
    {
      v14 = v17[0];
      if ( !v17[0]
        && ((*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 40LL))(a1, a2, a3) < 0
         || ExecutionModel::BaseResourceSet::HigherPriorityPending(a1, a2, a3, a5)) )
      {
        v14 = 1;
      }
      *a8 = 1;
      v15 = a7;
      if ( v14 )
      {
        *a7 = 1;
        return 0LL;
      }
    }
    else
    {
      *a8 = 0;
      v15 = a7;
    }
    *v15 = 0;
    return 0LL;
  }
  return result;
}
