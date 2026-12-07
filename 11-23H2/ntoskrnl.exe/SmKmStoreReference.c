/*
 * XREFs of SmKmStoreReference
 * Callers:
 *     ?SmStoreRequest@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@KPEAU_SM_WORK_ITEM@1@PEAU_KEVENT@@PEAU_IO_STATUS_BLOCK@@@Z
 *     ?SmStoreTerminate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_ST_ETW_TERMINATION_REASON@@J@Z
 *     ?StDmDeviceError@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@W4_ST_DEVICE_FAIL_TYPE@1@J@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 *     SmIssueIo
 *     SmKmStoreReferenceEx
 *     SmpKeyedStoreReference
 *     SmProcessListRequestExtended
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     SmKmStoreRefFromStoreIndex
 */

unsigned __int64 __fastcall SmKmStoreReference(__int64 a1, unsigned int a2)
{
  _EX_RUNDOWN_REF *v3; // rax
  _EX_RUNDOWN_REF *v4; // rbx

  v3 = (_EX_RUNDOWN_REF *)SmKmStoreRefFromStoreIndex(a1, a2 & 0x3FF);
  v4 = v3;
  if ( !v3 || !ExAcquireRundownProtection_0(v3 + 1) )
  {
    return 0LL;
  }
  if ( (v4[4].Count & 0x3F) != a2 >> 10 )
  {
    ExReleaseRundownProtection_0(v4 + 1);
    return 0LL;
  }
  return v4->Count;
}
