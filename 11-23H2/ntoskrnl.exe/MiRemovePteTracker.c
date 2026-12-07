/*
 * XREFs of MiRemovePteTracker
 * Callers:
 *     MmFreeMappingAddress
 *     MmUnmapIoSpace
 *     MmUnmapLockedPages
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall MiRemovePteTracker(ULONG_PTR BugCheckParameter3, unsigned __int64 a2, ULONG_PTR a3)
{
  _SLIST_ENTRY *v5; // rdi
  __int64 v6; // rbx
  ULONG_PTR v7; // r14
  ULONG_PTR v8; // r9
  _SLIST_ENTRY *v9; // rdx
  _SLIST_ENTRY *Next; // r8
  ULONG_PTR v11; // rax
  _SLIST_ENTRY *v12; // rcx
  _SLIST_ENTRY **v13; // rax
  __int64 result; // rax
  unsigned __int64 OldIrql; // rbx
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v18; // zf
  _KLOCK_QUEUE_HANDLE v19; // [rsp+30h] [rbp-28h] BYREF

  memset(&v19, 0, sizeof(v19));
  v5 = 0LL;
  v6 = 40543LL * (unsigned int)(a2 >> 12);
  v7 = a2 & 0xFFFFFFFFFFFFF000uLL;
  KeAcquireInStackQueuedSpinLock(&qword_140C68450, &v19);
  v9 = (_SLIST_ENTRY *)((char *)&unk_140C6A2F0 + 16 * (((unsigned __int8)v6 ^ BYTE4(v6)) & 0xF));
  Next = v9->Next;
  if ( v9->Next == v9 )
  {
    goto LABEL_16;
  }
  do
  {
    v8 = (ULONG_PTR)Next[2].Next;
    if ( v7 == (v8 & 0xFFFFFFFFFFFFF000uLL) )
    {
      if ( v5 )
      {
        KeBugCheckEx(0xDAu, 1uLL, (ULONG_PTR)Next, BugCheckParameter3, (ULONG_PTR)v5);
      }
      if ( *((_QWORD *)&Next[1].Next + 1) != a3 )
      {
        KeBugCheckEx(0xDAu, 2uLL, (ULONG_PTR)Next, *((_QWORD *)&Next[1].Next + 1), a3);
      }
      if ( BugCheckParameter3 && !_bittest16((const signed __int16 *)(BugCheckParameter3 + 10), 9u) )
      {
        v11 = *((_QWORD *)&Next[3].Next + 1);
        if ( v11 != *(_QWORD *)(BugCheckParameter3 + 48) )
        {
          KeBugCheckEx(0xDAu, 4uLL, (ULONG_PTR)Next, v11, *(_QWORD *)(BugCheckParameter3 + 48));
        }
        if ( !byte_140C697A4 )
        {
          if ( v8 != *(_QWORD *)(BugCheckParameter3 + 24) )
          {
            KeBugCheckEx(0xDAu, 3uLL, (ULONG_PTR)Next, v8, *(_QWORD *)(BugCheckParameter3 + 24));
          }
          v8 = *((_QWORD *)&Next[2].Next + 1);
          if ( v8 != *(_QWORD *)(BugCheckParameter3 + 32) )
          {
            KeBugCheckEx(0xDAu, 5uLL, (ULONG_PTR)Next, v8, *(_QWORD *)(BugCheckParameter3 + 32));
          }
        }
      }
      v12 = Next->Next;
      v13 = (_SLIST_ENTRY **)*((_QWORD *)&Next->Next + 1);
      if ( *(&Next->Next->Next + 1) != Next || *v13 != Next )
      {
        __fastfail(3u);
      }
      *v13 = v12;
      v5 = Next;
      *((_QWORD *)&v12->Next + 1) = v13;
    }
    Next = Next->Next;
  }
  while ( Next != v9 );
  if ( !v5 )
  {
LABEL_16:
    if ( !byte_140C6857D )
    {
      KeBugCheckEx(0xDAu, 6uLL, BugCheckParameter3, v7, a3);
    }
  }
  qword_140C6A3F0 -= a3;
  --qword_140C6A3F8;
  result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&v19, (__int64)v9, (__int64)Next, v8);
  OldIrql = v19.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && v19.OldIrql <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (v19.OldIrql + 1));
      v18 = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v18 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( v5 )
  {
    return (__int64)RtlpInterlockedPushEntrySList(&stru_140C68440, v5);
  }
  return result;
}
