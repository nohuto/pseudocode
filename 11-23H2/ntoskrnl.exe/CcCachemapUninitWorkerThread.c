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
  _SLIST_ENTRY *NextWorkQueueEntry; // rsi
  _QWORD *v8; // rcx
  unsigned __int64 v9; // rdi
  unsigned __int8 v10; // al
  struct _KPRCB *v11; // r10
  _DWORD *v12; // r9
  int v13; // eax
  bool v14; // zf
  __int64 v15; // rax
  unsigned __int64 OldIrql; // r13
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // eax
  __int64 v22; // [rsp+50h] [rbp-C0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-B8h] BYREF
  _DWORD v24[2]; // [rsp+70h] [rbp-A0h] BYREF
  _SLIST_ENTRY *v25; // [rsp+78h] [rbp-98h]
  _QWORD v26[6]; // [rsp+80h] [rbp-90h] BYREF
  _SLIST_ENTRY *v27; // [rsp+B0h] [rbp-60h] BYREF
  _QWORD *i; // [rsp+B8h] [rbp-58h]
  _QWORD *v29; // [rsp+C8h] [rbp-48h] BYREF
  int v30; // [rsp+D0h] [rbp-40h]
  int v31; // [rsp+D4h] [rbp-3Ch]
  _SLIST_ENTRY **v32; // [rsp+D8h] [rbp-38h] BYREF
  int v33; // [rsp+E0h] [rbp-30h]
  int v34; // [rsp+E4h] [rbp-2Ch]

  v24[1] = 0;
  v26[2] = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v24[0] = 0;
  v25 = 0LL;
  if ( *(_DWORD *)(a1 + 32) != 5 )
  {
    KeBugCheckEx(0x34u, 0x1CF8uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v2 = *(_QWORD *)(a1 + 56);
  v22 = v2;
  v26[3] = v2;
  v3 = *(_QWORD *)(a1 + 72);
  v26[4] = v3;
  v4 = *(_QWORD *)(a1 + 64);
  v26[5] = v4;
  v5 = (_QWORD *)(v3 + 120);
  for ( i = (_QWORD *)(v3 + 120); ; v5 = i )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 832), &LockHandle);
    NextWorkQueueEntry = (_SLIST_ENTRY *)CcFindNextWorkQueueEntry(v6, v3, v5);
    v26[1] = NextWorkQueueEntry;
    if ( !NextWorkQueueEntry )
    {
      break;
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
        v20 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v14 = (v20 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v20;
        if ( v14 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
    {
      v26[0] = NextWorkQueueEntry;
      v29 = v26;
      v30 = 8;
      v31 = 0;
      EtwTraceKernelEvent((__int64)&v29, 1u, 0x80020000, 5633, 4200706);
    }
    if ( LODWORD(NextWorkQueueEntry[8].Next) == 2 )
    {
      v25 = NextWorkQueueEntry;
      CcWriteBehind((__int64)NextWorkQueueEntry[1].Next, (__int64)v24, v3);
    }
    v2 = v22;
    if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
    {
      v27 = NextWorkQueueEntry;
      v32 = &v27;
      v33 = 8;
      v34 = 0;
      EtwTraceKernelEvent((__int64)&v32, 1u, 0x80020000, 5634, 4200706);
    }
    CcFreeWorkQueueEntry(NextWorkQueueEntry);
  }
  v8 = *(_QWORD **)(v3 + 168);
  if ( *v8 != v3 + 160 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a1 = v3 + 160;
  *(_QWORD *)(a1 + 8) = v8;
  *v8 = a1;
  *(_QWORD *)(v3 + 168) = a1;
  --*(_DWORD *)(v3 + 176);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  v9 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v10 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v10 <= 0xFu && LockHandle.OldIrql <= 0xFu && v10 >= 2u )
    {
      v11 = KeGetCurrentPrcb();
      v12 = v11->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v14 = (v13 & v12[5]) == 0;
      v12[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v11);
      }
    }
  }
  __writecr8(v9);
  LOBYTE(v15) = CcDereferencePartition(v2);
  if ( v4 )
  {
    v15 = _InterlockedDecrement64((volatile signed __int64 *)(v4 + 8));
    if ( v15 <= -1 )
    {
      __fastfail(0xEu);
    }
  }
  return v15;
}
