/*
 * XREFs of IopTimerDispatch
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _local_unwind
 *     EtwGetKernelTraceTimestamp
 *     EtwTraceTimedEvent
 *     KeAcquireSpinLockRaiseToDpc
 *     KiCustomAccessRoutine1
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memset
 *     RtlpComputeEpilogueOffset
 */

void __fastcall IopTimerDispatch(__int64 a1, unsigned int *a2, __int64 a3, unsigned __int64 a4)
{
  int v8; // r14d
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // rsi
  unsigned int v13; // r15d
  struct _LIST_ENTRY *i; // rbx
  struct _LIST_ENTRY *v15; // r12
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v19; // eax
  bool v20; // zf
  _DWORD v21[72]; // [rsp+0h] [rbp-1E8h] BYREF
  unsigned int *v22; // [rsp+120h] [rbp-C8h]
  _WORD v23[45]; // [rsp+130h] [rbp-B8h] BYREF
  _DWORD *v24; // [rsp+190h] [rbp-58h]
  _OWORD v25[2]; // [rsp+198h] [rbp-50h] BYREF

  v24 = v21;
  v22 = a2;
  v8 = DWORD2(PerfGlobalGroupMask[0]) & 0x800000;
  v21[33] = DWORD2(PerfGlobalGroupMask[0]) & 0x800000;
  memset(v23, 0, sizeof(v23));
  if ( (unsigned __int64)(((__int64)a2 >> 47) + 1) > 1 )
  {
    v21[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    *(_QWORD *)&v23[41] = a3;
    *(_QWORD *)&v23[5] = __ROL8__(a2, a3);
    *(_QWORD *)&v23[33] = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine1(a2, v9, v10, v11);
  }
  if ( *a2 )
  {
    v12 = KeAcquireSpinLockRaiseToDpc(&IopTimerLock);
    v13 = *a2;
    for ( i = IopTimerQueueHead.Flink; i != &IopTimerQueueHead && v13; i = i->Flink )
    {
      if ( WORD1(i[-1].Blink) )
      {
        v15 = i + 1;
        if ( v8 )
        {
          memset(v25, 0, sizeof(v25));
          EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v25, 0x40800000u);
          ((void (__fastcall *)(struct _LIST_ENTRY *, struct _LIST_ENTRY *))v15->Flink)(i[2].Flink, i[1].Blink);
          EtwTraceTimedEvent(3910, 0x40800000u, (__int64)&i[1], 8, 4196866, (__int64)v25);
        }
        else
        {
          ((void (__fastcall *)(struct _LIST_ENTRY *, struct _LIST_ENTRY *))v15->Flink)(i[2].Flink, i[1].Blink);
        }
        --v13;
      }
    }
    KxReleaseSpinLock((volatile signed __int64 *)&IopTimerLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v12 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v19 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v12 + 1));
        v20 = (v19 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v19;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v12);
  }
}
