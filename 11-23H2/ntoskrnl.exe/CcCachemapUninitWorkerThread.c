/*
 * XREFs of CcCachemapUninitWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CcDereferencePartition
 *     CcFindNextWorkQueueEntry
 *     CcFreeWorkQueueEntry
 *     CcWriteBehind
 *     EtwTraceKernelEvent
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

char __fastcall CcCachemapUninitWorkerThread(__int64 a1)
{
  __int64 v2; // r13
  __int64 v3; // r14
  __int64 v4; // r12
  _QWORD *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rdx
  _SLIST_ENTRY *NextWorkQueueEntry; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rcx
  unsigned __int64 v12; // rdi
  unsigned __int8 v13; // al
  struct _KPRCB *v14; // r10
  _DWORD *v15; // r9
  int v16; // eax
  bool v17; // zf
  __int64 v18; // rax
  unsigned __int64 OldIrql; // r13
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v23; // eax
  __int64 v25; // [rsp+50h] [rbp-C0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-B8h] BYREF
  _DWORD v27[2]; // [rsp+70h] [rbp-A0h] BYREF
  _SLIST_ENTRY *v28; // [rsp+78h] [rbp-98h]
  _QWORD v29[6]; // [rsp+80h] [rbp-90h] BYREF
  _SLIST_ENTRY *v30; // [rsp+B0h] [rbp-60h] BYREF
  _QWORD *i; // [rsp+B8h] [rbp-58h]
  _QWORD *v32; // [rsp+C8h] [rbp-48h] BYREF
  int v33; // [rsp+D0h] [rbp-40h]
  int v34; // [rsp+D4h] [rbp-3Ch]
  _SLIST_ENTRY **v35; // [rsp+D8h] [rbp-38h] BYREF
  int v36; // [rsp+E0h] [rbp-30h]
  int v37; // [rsp+E4h] [rbp-2Ch]

  v27[1] = 0;
  v29[2] = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v27[0] = 0;
  v28 = 0LL;
  if ( *(_DWORD *)(a1 + 32) != 5 )
  {
    KeBugCheckEx(0x34u, 0x1CF8uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v2 = *(_QWORD *)(a1 + 56);
  v25 = v2;
  v29[3] = v2;
  v3 = *(_QWORD *)(a1 + 72);
  v29[4] = v3;
  v4 = *(_QWORD *)(a1 + 64);
  v29[5] = v4;
  v5 = (_QWORD *)(v3 + 120);
  for ( i = (_QWORD *)(v3 + 120); ; v5 = i )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 832), &LockHandle);
    NextWorkQueueEntry = (_SLIST_ENTRY *)CcFindNextWorkQueueEntry(v6, v3, v5);
    v29[1] = NextWorkQueueEntry;
    if ( !NextWorkQueueEntry )
    {
      break;
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v7, v9, v10);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v23 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v17 = (v23 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v23;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
    {
      v29[0] = NextWorkQueueEntry;
      v32 = v29;
      v33 = 8;
      v34 = 0;
      EtwTraceKernelEvent((__int64)&v32, 1u, 0x80020000, 5633, 4200706);
    }
    if ( LODWORD(NextWorkQueueEntry[8].Next) == 2 )
    {
      v28 = NextWorkQueueEntry;
      CcWriteBehind((__int64)NextWorkQueueEntry[1].Next, (__int64)v27, v3);
    }
    v2 = v25;
    if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
    {
      v30 = NextWorkQueueEntry;
      v35 = &v30;
      v36 = 8;
      v37 = 0;
      EtwTraceKernelEvent((__int64)&v35, 1u, 0x80020000, 5634, 4200706);
    }
    CcFreeWorkQueueEntry(NextWorkQueueEntry);
  }
  v11 = *(_QWORD **)(v3 + 168);
  if ( *v11 != v3 + 160 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a1 = v3 + 160;
  *(_QWORD *)(a1 + 8) = v11;
  *v11 = a1;
  *(_QWORD *)(v3 + 168) = a1;
  --*(_DWORD *)(v3 + 176);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v7, v9, v10);
  v12 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v13 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v13 <= 0xFu && LockHandle.OldIrql <= 0xFu && v13 >= 2u )
    {
      v14 = KeGetCurrentPrcb();
      v15 = v14->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v17 = (v16 & v15[5]) == 0;
      v15[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v14);
      }
    }
  }
  __writecr8(v12);
  LOBYTE(v18) = CcDereferencePartition(v2);
  if ( v4 )
  {
    v18 = _InterlockedDecrement64((volatile signed __int64 *)(v4 + 8));
    if ( v18 <= -1 )
    {
      __fastfail(0xEu);
    }
  }
  return v18;
}
