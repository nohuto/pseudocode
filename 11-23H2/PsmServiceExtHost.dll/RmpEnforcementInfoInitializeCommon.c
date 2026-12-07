/*
 * XREFs of ?RmpEnforcementInfoInitializeCommon@@YAJPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpActivityHostAllocateAndInitialize@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PARTITION@@PEAU_RM_PSM_HOST_INFO@@PEAU_HAM_APPLICATION@@KPEAPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?RmpEmptyWorkerCleanup@@YAXPEAU_RM_EMPTY_WORKER_CONTEXT@@@Z
 *     ?RmpEmptyWorkerStart@@YAJPEAU_RM_EMPTY_WORKER_CONTEXT@@PEAU_RM_ACTIVITY_HOST@@@Z
 *     memset_0
 */

__int64 __fastcall RmpEnforcementInfoInitializeCommon(struct _RM_ACTIVITY_HOST *a1)
{
  NTSTATUS v2; // edi
  __int128 v3; // xmm1
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h]

  v5 = 0LL;
  v6 = 0LL;
  v2 = RmpEmptyWorkerStart((struct _RM_EMPTY_WORKER_CONTEXT *)&v5, a1);
  if ( v2 < 0 )
  {
    RmpEmptyWorkerCleanup((_TP_WORK **)&v5);
  }
  else
  {
    v2 = 0;
    memset_0((char *)a1 + 1224, 0, 0x80uLL);
    *(_OWORD *)((char *)a1 + 1192) = 0LL;
    *(_OWORD *)((char *)a1 + 1208) = 0LL;
    *((_DWORD *)a1 + 304) = 1;
    RtlInitializeConditionVariable((PRTL_CONDITION_VARIABLE)a1 + 157);
    v3 = v6;
    *(_OWORD *)((char *)a1 + 1320) = v5;
    *(_OWORD *)((char *)a1 + 1336) = v3;
  }
  return (unsigned int)v2;
}
