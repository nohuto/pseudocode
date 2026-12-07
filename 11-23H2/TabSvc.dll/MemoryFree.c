/*
 * XREFs of ?MemoryFree@@YAXPEAX@Z
 * Callers:
 *     ??1?$unique_ptr@V?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@Uprocess_heap_deleter@3@@wistd@@QEAA@XZ
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ
 *     ??1FeatureStateData@details_abi@wil@@QEAA@XZ
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ
 *     ??1heap_buffer@details_abi@wil@@QEAA@XZ
 *     ??1RawUsageIndex@details_abi@wil@@QEAA@XZ
 *     ??1UsageIndexes@details_abi@wil@@QEAA@XZ
 *     ?LicenseCheck@@YAHXZ
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z
 * Callees:
 *     <none>
 */

void __fastcall MemoryFree(void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, a1);
}
