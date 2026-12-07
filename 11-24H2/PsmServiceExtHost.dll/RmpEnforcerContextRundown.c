/*
 * XREFs of ?RmpEnforcerContextRundown@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     ?RmpRundownAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpGpuMonitorDisable@@YAXPEAU_RM_GPU_MONITOR@@@Z
 *     ?RmpQoSDisableForHostOnTimerExpiry@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpQoSGetEarliestHostInfo@@YAPEAU_RM_ACTIVITY_ENFORCEMENT_INFO@@PEAU_RM_QOS_CONTEXT@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 */

void __fastcall RmpEnforcerContextRundown(struct _RM_SERVICE_GLOBALS *a1)
{
  struct _RM_GPU_MONITOR *v2; // rdi
  _TP_TIMER *v3; // rcx
  _TP_TIMER *v4; // rcx
  struct _RM_ACTIVITY_ENFORCEMENT_INFO *v5; // rax
  _TP_TIMER *v6; // rcx
  _TP_WORK *v7; // rcx

  v2 = (struct _RM_SERVICE_GLOBALS *)((char *)a1 + 48);
  RmpAcquireGlobalLock();
  if ( (*((_BYTE *)v2 + 44) & 1) != 0 )
  {
    RmpGpuMonitorDisable(v2);
  }
  RmpReleaseGlobalLock();
  if ( *(_QWORD *)v2 )
  {
    TpSetTimer(*(PTP_TIMER *)v2, 0LL, 0, 0);
    TpWaitForTimer(*(PTP_TIMER *)v2, 1u);
  }
  v3 = (_TP_TIMER *)*((_QWORD *)a1 + 16);
  if ( v3 )
  {
    TpWaitForTimer(v3, 1u);
  }
  v4 = (_TP_TIMER *)*((_QWORD *)a1 + 20);
  if ( v4 )
  {
    TpWaitForTimer(v4, 1u);
  }
  RmpAcquireGlobalLock();
  while ( 1 )
  {
    v5 = RmpQoSGetEarliestHostInfo((struct _RM_SERVICE_GLOBALS *)((char *)a1 + 176));
    if ( !v5 )
    {
      break;
    }
    RmpQoSDisableForHostOnTimerExpiry((_RTL_SRWLOCK *)v5 - 149);
  }
  RmpReleaseGlobalLock();
  v6 = (_TP_TIMER *)*((_QWORD *)a1 + 24);
  if ( v6 )
  {
    TpSetTimer(v6, 0LL, 0, 0);
    TpWaitForTimer(*((PTP_TIMER *)a1 + 24), 1u);
  }
  v7 = (_TP_WORK *)*((_QWORD *)a1 + 27);
  if ( v7 )
  {
    TpWaitForWork(v7, 0);
    TpReleaseWork(*((PTP_WORK *)a1 + 27));
  }
}
