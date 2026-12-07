/*
 * XREFs of ??0NdisWatchdogState@@QEAA@XZ
 * Callers:
 *     ?ndisAllocateWatchdog@@YAPEAUNDISWATCHDOG__@@XZ
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     memset
 */

NdisWatchdogState *__fastcall NdisWatchdogState::NdisWatchdogState(char *DeferredContext)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rax
  KLockHolder v5; // [rsp+20h] [rbp-28h] BYREF

  *((_DWORD *)DeferredContext + 40) = 0;
  *((_DWORD *)DeferredContext + 41) = 0;
  *((_DWORD *)DeferredContext + 48) = 0;
  memset(DeferredContext + 200, 0, 0x40uLL);
  DeferredContext[264] = 0;
  KeInitializeDpc((PRKDPC)DeferredContext, ndisWatchdogTimeoutDpc, DeferredContext);
  KeInitializeTimer((PKTIMER)DeferredContext + 1);
  *((_QWORD *)DeferredContext + 16) = 0LL;
  *((_QWORD *)DeferredContext + 18) = ndisWatchdogTimeoutWorkerRoutine;
  *((_QWORD *)DeferredContext + 19) = DeferredContext;
  KeInitializeEvent((PRKEVENT)DeferredContext + 7, NotificationEvent, 1u);
  v5.m_State = Unlocked;
  v5.m_Lock = (KPushLockBase *)&g_ndisWatchdogLock;
  v5.m_Region.m_Entered = 0;
  KLockHolder::AcquireExclusive(&v5);
  v2 = qword_1C00F5CE8;
  v3 = DeferredContext + 272;
  if ( *(struct _LIST_ENTRY **)qword_1C00F5CE8 != &g_ndisWatchdogList )
  {
    __fastfail(3u);
  }
  *((_QWORD *)DeferredContext + 35) = qword_1C00F5CE8;
  *v3 = &g_ndisWatchdogList;
  *v2 = v3;
  qword_1C00F5CE8 = DeferredContext + 272;
  KLockHolder::~KLockHolder(&v5);
  return (NdisWatchdogState *)DeferredContext;
}
