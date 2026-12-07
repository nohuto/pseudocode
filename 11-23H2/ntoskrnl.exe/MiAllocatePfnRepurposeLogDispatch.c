/*
 * XREFs of MiAllocatePfnRepurposeLogDispatch
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeSetEvent
 *     KxReleaseQueuedSpinLock
 *     MiAllocatePool
 *     RtlpInterlockedPushEntrySList
 */

void MiAllocatePfnRepurposeLogDispatch()
{
  volatile unsigned __int64 TickCountQuad; // rsi
  _SLIST_ENTRY *Pool; // rax
  _SLIST_ENTRY *v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  PSLIST_ENTRY v6; // rbx
  _SLIST_ENTRY *Next; // rax
  __int64 v8; // rax
  unsigned int Alignment_low; // edi
  int v10; // edi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  TickCountQuad = SharedUserData.TickCountQuad;
  Pool = (_SLIST_ENTRY *)MiAllocatePool(64LL, 0x1000uLL, 0x70526D4Du);
  v2 = Pool;
  if ( Pool )
  {
    Pool->Next = 0LL;
    Pool[2].Next = (_SLIST_ENTRY *)((char *)Pool + 72);
    *((_QWORD *)&Pool[2].Next + 1) = (char *)Pool + 4088;
    *((_DWORD *)&Pool->Next + 2) = 2;
    Pool[1].Next = (_SLIST_ENTRY *)SharedUserData.TickCountQuad;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
  v6 = ListEntry;
  if ( !dword_140C680A8 )
  {
LABEL_13:
    ListEntry = 0LL;
    goto LABEL_6;
  }
  if ( v2 )
  {
    ListEntry = v2;
    v2 = 0LL;
    goto LABEL_6;
  }
  if ( ListEntry )
  {
    if ( ((__int64)ListEntry[2].Next & 0xFFFLL) != 0 )
    {
      v6 = 0LL;
      goto LABEL_6;
    }
    goto LABEL_13;
  }
LABEL_6:
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v3, v4, v5);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  if ( v6 )
  {
    Next = v6[2].Next;
    if ( Next == (_SLIST_ENTRY *)(&v6[4].Next + 1) )
    {
      goto LABEL_27;
    }
    if ( ((unsigned __int16)Next & 0xFFF) != 0 )
    {
      if ( (_SLIST_ENTRY *)SharedUserData.TickCountQuad < v6[1].Next )
      {
        TickCountQuad = SharedUserData.TickCountQuad;
      }
      v8 = (__int64)(&v6[2].Next[-1].Next + 1);
      *((_QWORD *)&v6[1].Next + 1) = TickCountQuad;
      *((_QWORD *)&v6[2].Next + 1) = v8;
    }
    v6[2].Next = (PSLIST_ENTRY)((char *)v6 + 72);
    if ( !ExAcquireRundownProtection_0(&RunRef) )
    {
      goto LABEL_27;
    }
    Alignment_low = LOWORD(ListHead.Alignment);
    if ( LOWORD(ListHead.Alignment) < (unsigned int)dword_140D0C368 )
    {
      RtlpInterlockedPushEntrySList(&ListHead, v6);
      if ( !Event.Header.SignalState && Alignment_low >= 8 )
      {
        KeSetEvent(&Event, 0, 0);
      }
      v10 = 1;
    }
    else
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)&xmmword_140C65510, 0x64u);
      v10 = 0;
    }
    ExReleaseRundownProtection_0(&RunRef);
    if ( !v10 )
    {
LABEL_27:
      ExFreePoolWithTag(v6, 0);
    }
  }
}
