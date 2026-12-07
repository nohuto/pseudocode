/*
 * XREFs of CiSchedulerSleep
 * Callers:
 *     CiSchedulerWait
 * Callees:
 *     CiLogSchedulerSleep
 *     CiLogSchedulerWakeup
 *     CiSchedulerProcessDeadlines
 *     CiSchedulerQueryCurrentTime
 *     CiSchedulerUpdateTimer
 */

__int64 __fastcall CiSchedulerSleep(int a1, unsigned int a2, unsigned int *a3)
{
  __int64 v4; // rsi
  ULONG64 CurrentTime; // rax
  unsigned __int64 Root; // rdx
  unsigned __int64 v8; // rdi
  _RTL_BALANCED_NODE *v9; // r8
  BOOLEAN v10; // al
  __int32 i; // eax
  __int64 result; // rax
  unsigned __int64 v13; // rax
  unsigned int v14; // [rsp+58h] [rbp+10h] BYREF

  v4 = a2;
  if ( qword_1C0007218 )
  {
    RtlRbRemoveNode(&CiSchedulerDeadlineQueue, &CiSchedulerDeadlineNode);
  }
  CurrentTime = CiSchedulerQueryCurrentTime();
  Root = (unsigned __int64)CiSchedulerDeadlineQueue.Root;
  v8 = CurrentTime;
  byte_1C0007224 = 0;
  v9 = (_RTL_BALANCED_NODE *)(CurrentTime + v4);
  qword_1C0007218 = CurrentTime + v4;
  if ( (qword_1C00071F8 & 1) == 0 )
  {
LABEL_15:
    v10 = 0;
    if ( !Root )
    {
      goto LABEL_7;
    }
    while ( 1 )
    {
      if ( *(_QWORD *)(Root + 24) > (unsigned __int64)v9 )
      {
        v13 = *(_QWORD *)Root;
        if ( (qword_1C00071F8 & 1) != 0 )
        {
          if ( !v13 )
          {
            goto LABEL_6;
          }
          v13 ^= Root;
        }
        if ( !v13 )
        {
          goto LABEL_6;
        }
      }
      else
      {
        v13 = *(_QWORD *)(Root + 8);
        if ( (qword_1C00071F8 & 1) != 0 )
        {
          if ( !v13 )
          {
            goto LABEL_27;
          }
          v13 ^= Root;
        }
        if ( !v13 )
        {
LABEL_27:
          v10 = 1;
          goto LABEL_7;
        }
      }
      Root = v13;
    }
  }
  if ( CiSchedulerDeadlineQueue.Root )
  {
    Root = (unsigned __int64)&CiSchedulerDeadlineQueue ^ (unsigned __int64)CiSchedulerDeadlineQueue.Root;
    goto LABEL_15;
  }
  Root = 0LL;
LABEL_6:
  v10 = 0;
LABEL_7:
  RtlRbInsertNodeEx(&CiSchedulerDeadlineQueue, (PRTL_BALANCED_NODE)Root, v10, &CiSchedulerDeadlineNode);
  CiSchedulerUpdateTimer(v8);
  unk_1C0007148 = 0LL;
  KeReleaseSpinLock(&CiSchedulerLock, 0);
  if ( byte_1C00073F0 )
  {
    CiLogSchedulerSleep(a1, v4);
  }
  for ( i = _InterlockedExchange(&CiSchedulerWakeupReason, 0); ; i = 0 )
  {
    v14 = i;
    if ( !i )
    {
      CiSchedulerWaitStatus = KeWaitForSingleObject(CiSchedulerTimer, Executive, 0, 1u, 0LL);
    }
    if ( CiSchedulerProcessDeadlines(&v14) )
    {
      break;
    }
    if ( byte_1C00073F0 )
    {
      CiLogSchedulerWakeup(v14);
    }
  }
  result = v14;
  *a3 = v14;
  return result;
}
