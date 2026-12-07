/*
 * XREFs of InsertReadyQueue
 * Callers:
 *     DequeueAndReadyContext
 *     RestartContext
 *     RestartCtxtPassive
 * Callees:
 *     AMLIDebugger
 *     AsyncCallBack
 *     ConPrintf
 *     LogSchedEvent
 *     OSQueueWorkItem
 *     RunContext
 */

__int64 __fastcall InsertReadyQueue(_KTIMER *Entry, char a2)
{
  __int64 v2; // rdi
  _LIST_ENTRY *Blink; // rax
  __int64 Flink; // r9
  volatile int Lock; // eax
  volatile int v8; // ecx
  _LIST_ENTRY *v9; // rax
  __int64 v10; // r9
  _LIST_ENTRY *v11; // rax
  __int64 v12; // r9
  _LIST_ENTRY *v13; // rax
  __int64 v14; // r9
  volatile int v15; // eax
  _LIST_ENTRY *p_TimerListEntry; // rcx
  _LIST_ENTRY *v17; // rdx

  LODWORD(v2) = 0;
  if ( (gDebugger & 0x1000) != 0 )
  {
    ConPrintf("\nProcess AML Debugger Request.\n");
    _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
    AMLIDebugger();
  }
  Blink = Entry[1].TimerListEntry.Blink;
  if ( Blink )
  {
    Flink = (__int64)Blink[2].Flink;
  }
  else
  {
    Flink = (__int64)Entry[1].Header.WaitListHead.Flink;
  }
  LogSchedEvent(1229869905, (__int64)Entry, (__int64)Entry, Flink, *(_QWORD *)&Entry[1].Processor);
  Lock = Entry[1].Header.Lock;
  if ( (Lock & 1) != 0 )
  {
    Entry[1].Header.LockNV = Lock & 0xFFFFFFFE;
    if ( !KeCancelTimer(Entry + 3) )
    {
      Entry[1].Header.LockNV |= 2u;
    }
  }
  v8 = Entry[1].Header.Lock;
  Entry[1].Header.LockNV = v8 | 8;
  if ( (v8 & 2) == 0 && (v8 & 0x90) != 0x10 )
  {
    if ( a2 )
    {
      KeReleaseSpinLock(&SpinLock, NewIrql);
      AsyncCallBack(Entry, 0x8003u);
      NewIrql = KeAcquireSpinLockRaiseToDpc(&SpinLock);
      return (unsigned int)v2;
    }
    if ( (gdwfAMLI & 4) != 0 )
    {
      if ( (gReadyQueue & 8) == 0 )
      {
LABEL_37:
        LODWORD(v2) = RunContext(Entry);
        return (unsigned int)v2;
      }
    }
    else
    {
      if ( (v8 & 0x80u) != 0 && (struct _KTHREAD *)Entry[6].DueTime.QuadPart == KeGetCurrentThread() )
      {
        v9 = Entry[1].TimerListEntry.Blink;
        if ( v9 )
        {
          v10 = (__int64)v9[2].Flink;
        }
        else
        {
          v10 = (__int64)Entry[1].Header.WaitListHead.Flink;
        }
        LogSchedEvent(1313166164, (__int64)Entry, (__int64)Entry, v10, *(_QWORD *)&Entry[1].Processor);
        goto LABEL_37;
      }
      if ( (__int64 *)RunningContextListHead == &RunningContextListHead && (gReadyQueue & 8) == 0 )
      {
        v11 = Entry[1].TimerListEntry.Blink;
        if ( v11 )
        {
          v12 = (__int64)v11[2].Flink;
        }
        else
        {
          v12 = (__int64)Entry[1].Header.WaitListHead.Flink;
        }
        LogSchedEvent(1163280716, (__int64)Entry, (__int64)Entry, v12, *(_QWORD *)&Entry[1].Processor);
        v2 = (int)RunContext(Entry);
        if ( (__int64 *)qword_1C0070038 != &qword_1C0070038 && (gReadyQueue & 2) == 0 )
        {
          LogSchedEvent(1263092555, 0LL, v2, 0LL, 0LL);
          gReadyQueue |= 2u;
          OSQueueWorkItem(&qword_1C0070058);
        }
        return (unsigned int)v2;
      }
    }
    v13 = Entry[1].TimerListEntry.Blink;
    if ( v13 )
    {
      v14 = (__int64)v13[2].Flink;
    }
    else
    {
      v14 = (__int64)Entry[1].Header.WaitListHead.Flink;
    }
    LogSchedEvent(1363367000, (__int64)Entry, (__int64)Entry, v14, *(_QWORD *)&Entry[1].Processor);
    v15 = Entry[1].Header.Lock;
    if ( (v15 & 0x40) == 0 )
    {
      p_TimerListEntry = &Entry->TimerListEntry;
      Entry[1].Header.LockNV = v15 | 0x40;
      v17 = (_LIST_ENTRY *)qword_1C0070040;
      if ( *(__int64 **)qword_1C0070040 != &qword_1C0070038 )
      {
        __fastfail(3u);
      }
      p_TimerListEntry->Flink = (_LIST_ENTRY *)&qword_1C0070038;
      Entry->TimerListEntry.Blink = v17;
      v17->Flink = p_TimerListEntry;
      qword_1C0070040 = (__int64)&Entry->TimerListEntry;
    }
    Entry[1].Header.LockNV |= 0x20u;
    LODWORD(v2) = 32772;
  }
  return (unsigned int)v2;
}
