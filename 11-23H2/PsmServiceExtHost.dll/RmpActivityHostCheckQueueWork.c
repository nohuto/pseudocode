/*
 * XREFs of ?RmpActivityHostCheckQueueWork@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpActivityHostCheckAndUpdateGpuInterference@@YAJPEAU_RM_ACTIVITY_HOST@@K@Z
 *     ?RmpGpuMonitorDisableForHost@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpMemoryMonitorEmptyPolicyActOnHosts@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_ACTIVITY_HOST_METRICS@@K_KKPEAU_RM_ACTIVITY_HOST_REMEDIATION_GROUP@@PEAE4@Z
 *     ?RmpOfferLazyDecommitWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmpPolicyComputeDesiredState@@YA?AT_RM_OPTIMIZATION_STATE@@PEAU_RM_ACTIVITY_HOST@@@Z
 */

__int64 __fastcall RmpActivityHostCheckQueueWork(_RTL_SRWLOCK *a1)
{
  struct _RM_HAM_ACTIVITY_HOST *v1; // rbp
  int v3; // edi
  char v4; // r14
  int Ptr_high; // ebx
  int v6; // eax
  int Ptr; // ecx
  char v8; // bl
  unsigned int v9; // edi

  v1 = (struct _RM_HAM_ACTIVITY_HOST *)&a1[8];
  v3 = 0;
  v4 = 0;
  HampHostAcquireLockExclusiveEx(a1 + 8, 0);
  if ( SLODWORD(a1[3].Ptr) >= 0 )
  {
    if ( (Ptr_high = HIDWORD(a1[158].Ptr),
          v6 = RmpPolicyComputeDesiredState((__int64)a1),
          Ptr = (int)a1[159].Ptr,
          v4 = Ptr_high != v6,
          (((unsigned __int8)Ptr_high ^ (unsigned __int8)v6) & 0x40) != 0)
      || (Ptr & 0x40) != 0
      || (v8 = Ptr | Ptr_high, (v6 & 8) == 0) && (v8 & 8) != 0
      || (v6 & 0x10) == 0 && (v8 & 0x10) != 0 )
    {
      v3 = 1;
    }
  }
  v9 = HampHostCheckQueueStateWorker(v1, v4) | v3;
  HampHostReleaseLockExclusiveEx(v1);
  return v9;
}
