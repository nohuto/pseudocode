/*
 * XREFs of ??1CRetryTimerRegistration@@QEAA@XZ
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CRetryTimerRegistration::~CRetryTimerRegistration(CRetryTimerRegistration *this)
{
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  BiPtDisassociateWorkItem((__int64)this + 56, 0LL);
  v2 = *(_OWORD *)((char *)this + 24);
  SebDeleteEvent((__int64)&v2, 0LL);
  v2 = *(_OWORD *)((char *)this + 40);
  SebDeleteEvent((__int64)&v2, 0LL);
  v2 = *(_OWORD *)((char *)this + 8);
  TbDeleteEvent(0LL, (__int64)&v2);
}
