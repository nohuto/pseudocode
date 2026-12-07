/*
 * XREFs of ?RmpEnforcementInfoInitializeCommon@@YAJPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpActivityHostAllocateAndInitialize@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PARTITION@@PEAU_RM_PSM_HOST_INFO@@PEAU_HAM_APPLICATION@@KPEAPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?RmpEmptyWorkerCleanup@@YAXPEAU_RM_EMPTY_WORKER_CONTEXT@@@Z
 *     memset_0
 */

__int64 __fastcall RmpEnforcementInfoInitializeCommon(char *Context)
{
  TP_CALLBACK_ENVIRON_V3 *v2; // r9
  NTSTATUS Event; // ebx
  __int128 v4; // xmm1
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  HANDLE v7[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = (TP_CALLBACK_ENVIRON_V3 *)(*((_QWORD *)Context + 6) + 3384LL);
  v6 = 0LL;
  *(_OWORD *)v7 = 0LL;
  Event = TpAllocWork((PTP_WORK *)&v6, RmpEmptyWorkerCallback, Context, v2);
  if ( Event >= 0
    && (Event = NtCreateEvent((PHANDLE)&v6 + 1, 0x1F0003u, 0LL, NotificationEvent, 0), Event >= 0)
    && (Event = NtCreateEvent(v7, 0x1F0003u, 0LL, NotificationEvent, 0), Event >= 0)
    || Event >= 0 )
  {
    Event = 0;
    memset_0(Context + 1224, 0, 0x80uLL);
    *(_OWORD *)(Context + 1192) = 0LL;
    *(_OWORD *)(Context + 1208) = 0LL;
    *((_DWORD *)Context + 304) = 1;
    RtlInitializeConditionVariable((PRTL_CONDITION_VARIABLE)Context + 157);
    v4 = *(_OWORD *)v7;
    *(_OWORD *)(Context + 1320) = v6;
    *(_OWORD *)(Context + 1336) = v4;
  }
  else
  {
    RmpEmptyWorkerCleanup((_TP_WORK **)&v6);
  }
  return (unsigned int)Event;
}
