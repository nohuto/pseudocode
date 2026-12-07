/*
 * XREFs of RaidEvaluateDsmLedState
 * Callers:
 *     RaidDsmGetLedState
 *     RaidDsmGetSupportedLedState
 *     RaidDsmQuerySupportedFunctionForLedState
 *     RaidDsmSetLedState
 * Callees:
 *     memset_0
 *     RaBuildDsmRequestForLedState
 *     RaidAllocatePool
 *     RaidSyncAcpiEvalMethod
 */

__int64 __fastcall RaidEvaluateDsmLedState(PDEVICE_OBJECT DeviceObject, int a2, int a3, LARGE_INTEGER *a4, ULONG *a5)
{
  PVOID Pool; // rax
  __int64 v10; // rdx
  void *v11; // rbx
  int v13; // esi
  __int64 v14[5]; // [rsp+30h] [rbp-28h] BYREF

  LODWORD(v14[0]) = 0;
  memset_0(a4, 0, *a5);
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x40uLL, 0x43416152u, DeviceObject);
  v11 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  RaBuildDsmRequestForLedState((__int64)Pool, v10, a2, a3);
  v13 = RaidSyncAcpiEvalMethod(DeviceObject, v11, 0x40u, a4, *a5, v14);
  if ( v13 >= 0 )
  {
    *a5 = v14[0];
  }
  ExFreePoolWithTag(v11, 'CAaR');
  return (unsigned int)v13;
}
