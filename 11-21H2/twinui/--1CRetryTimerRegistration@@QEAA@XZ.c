/*
 * XREFs of ??1CRetryTimerRegistration@@QEAA@XZ @ 0x1801BAE00
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x1801BAE80 (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x1801BBEBC (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x1801BCA4C (-_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CRetryTimerRegistration::~CRetryTimerRegistration(CRetryTimerRegistration *this)
{
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  BiPtDisassociateWorkItem((char *)this + 56, 0LL);
  v2 = *(_OWORD *)((char *)this + 24);
  SebDeleteEvent(&v2, 0LL);
  v2 = *(_OWORD *)((char *)this + 40);
  SebDeleteEvent(&v2, 0LL);
  v2 = *(_OWORD *)((char *)this + 8);
  TbDeleteEvent(0LL, &v2);
}
