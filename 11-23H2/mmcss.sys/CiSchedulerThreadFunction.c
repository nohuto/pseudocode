/*
 * XREFs of CiSchedulerThreadFunction
 * Callers:
 *     <none>
 * Callees:
 *     CiLogSchedulerWakeup
 *     CiSchedulerDeepSleep
 *     CiSchedulerRemoveDeadline
 *     CiSchedulerSetPriority
 *     CiSchedulerWait
 *     WPP_SF_
 */

void __fastcall CiSchedulerThreadFunction(_KEVENT *StartContext)
{
  _QWORD *v2; // rbp
  struct _KTHREAD *CurrentThread; // rax
  char v4; // si
  int v5; // edi
  _QWORD *v6; // rcx
  struct _KTHREAD *v7; // rax
  _QWORD *v8; // r15
  unsigned int v9; // esi
  _QWORD *v10; // rbx
  __int64 i; // r14
  _QWORD *v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  char v15; // bl
  __int32 v16; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( byte_1C00073F0 )
  {
    CiLogSchedulerWakeup(1);
  }
  CurrentThread = KeGetCurrentThread();
  v4 = 1;
  CiThreadsMovedUp = 1;
  CiSchedulerThread = CurrentThread;
  CiSchedulerInLazyMode = 0;
  KeSetActualBasePriorityThread((__int64)CurrentThread, 27LL);
  KeSetEvent(StartContext, 0, 0);
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_e00c2d44edf236fb41cafbc4576a8546_Traceguids);
  }
  v16 = 0;
  do
  {
    v5 = 0;
    KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
    v7 = KeGetCurrentThread();
    v8 = (_QWORD *)CiScheduledTaskIndexListHead;
    CiThreadsMovedUp = v4;
    v9 = 0;
    for ( unk_1C0007148 = v7; v8 != &CiScheduledTaskIndexListHead; v8 = (_QWORD *)*v8 )
    {
      v2 = v8 - 2;
      v10 = (_QWORD *)v8[2];
      for ( i = (__int64)(v8 + 2); v10 != (_QWORD *)i; v10 = (_QWORD *)*v10 )
      {
        if ( CiSchedulerSetPriority((__int64)(v10 - 10)) )
        {
          ++v5;
          ++v9;
        }
      }
    }
    if ( CiThreadsMovedUp && v9 > 1 )
    {
      v12 = (_QWORD *)v2[4];
      v6 = v2 + 4;
      if ( (_QWORD *)v12[1] != v2 + 4
        || (v13 = *v12, *(_QWORD **)(*v12 + 8LL) != v12)
        || (*v6 = v13, *(_QWORD *)(v13 + 8) = v6, v14 = (_QWORD *)v2[5], (_QWORD *)*v14 != v6) )
      {
        __fastfail(3u);
      }
      *v12 = v6;
      v12[1] = v14;
      *v14 = v12;
      v2[5] = v12;
    }
    if ( v5 )
    {
      v4 = CiSchedulerWait((__int64)v6, (unsigned int *)&v16);
    }
    else
    {
      v4 = 1;
      CiThreadsMovedUp = 1;
      CiSchedulerInLazyMode = 1;
      CiSchedulerRemoveDeadline(&CiSchedulerDeadlineNode);
      unk_1C0007148 = 0LL;
      KeReleaseSpinLock(&CiSchedulerLock, 0);
      CiSchedulerDeepSleep(&v16);
    }
    v15 = v16;
    if ( byte_1C00073F0 )
    {
      CiLogSchedulerWakeup(v16);
    }
  }
  while ( (v15 & 8) == 0 );
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_e00c2d44edf236fb41cafbc4576a8546_Traceguids);
  }
  PsTerminateSystemThread(0);
}
