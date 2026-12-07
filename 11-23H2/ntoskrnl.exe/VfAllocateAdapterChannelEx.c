/*
 * XREFs of VfAllocateAdapterChannelEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ADD_MAP_REGISTERS
 *     DECREMENT_ADAPTER_CHANNELS
 *     ExAllocateFromNPagedLookasideList
 *     ExFreeToNPagedLookasideList
 *     ExInterlockedInsertTailList
 *     INCREMENT_ADAPTER_CHANNELS
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memset
 *     SUBTRACT_MAP_REGISTERS
 *     VF_ASSERT_IRQL
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViIsActiveChannelWcb
 */

__int64 __fastcall VfAllocateAdapterChannelEx(
        ULONG_PTR a1,
        struct _LIST_ENTRY *a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        void *a6,
        __int64 a7,
        _QWORD *a8)
{
  void *v8; // rsi
  __int64 v13; // rdi
  struct _LIST_ENTRY *AdapterInformationInternal; // rbx
  PVOID v15; // rax
  __int64 v17; // rbp
  __int64 v18; // r14
  unsigned int v19; // ebp
  unsigned __int64 v20; // rsi
  __int64 v21; // rax
  _QWORD *v22; // r8
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v26; // eax
  bool v27; // zf
  __int64 RealDmaAdapter; // [rsp+50h] [rbp-38h]

  v8 = a6;
  v13 = 0LL;
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_IRQL(2u);
    v15 = ExAllocateFromNPagedLookasideList(&ViHalWaitBlockLookaside);
    v13 = (__int64)v15;
    if ( !v15 )
    {
      return 3221225626LL;
    }
    memset(v15, 0, 0x98uLL);
    v17 = a7;
    *(_QWORD *)v13 = a7;
    *(_QWORD *)(v13 + 8) = a6;
    *(_QWORD *)(v13 + 56) = AdapterInformationInternal;
    *(_DWORD *)(v13 + 48) = a4;
    *(_QWORD *)(v13 + 40) = a3;
    if ( !AdapterInformationInternal[4].Flink )
    {
      AdapterInformationInternal[4].Flink = a2;
    }
    if ( a6 )
    {
      v17 = v13;
    }
    INCREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
    ADD_MAP_REGISTERS((__int64)AdapterInformationInternal, a4, 1);
    v18 = (__int64)&AdapterInformationInternal[11];
    ExInterlockedInsertTailList(
      AdapterInformationInternal + 10,
      (PLIST_ENTRY)(v13 + 72),
      (PKSPIN_LOCK)&AdapterInformationInternal[11]);
    v8 = &ViAdapterCallback;
    if ( !a6 )
    {
      v8 = 0LL;
    }
  }
  else
  {
    v17 = a7;
    v18 = 176LL;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, struct _LIST_ENTRY *, __int64, _QWORD, int, void *, __int64, _QWORD *))(*(_QWORD *)(RealDmaAdapter + 8) + 160LL))(
          RealDmaAdapter,
          a2,
          a3,
          a4,
          a5,
          v8,
          v17,
          a8);
  if ( AdapterInformationInternal && ViIsActiveChannelWcb((__int64)AdapterInformationInternal, v13) )
  {
    if ( v19 )
    {
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v18);
      v21 = *(_QWORD *)(v13 + 72);
      v22 = *(_QWORD **)(v13 + 80);
      if ( *(_QWORD *)(v21 + 8) != v13 + 72 || *v22 != v13 + 72 )
      {
        __fastfail(3u);
      }
      *v22 = v21;
      *(_QWORD *)(v21 + 8) = v22;
      KxReleaseSpinLock((volatile signed __int64 *)v18);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v20 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v26 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v20 + 1));
          v27 = (v26 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v26;
          if ( v27 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v20);
      DECREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
      SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, a4);
      ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, (PVOID)v13);
    }
    else if ( !v8 )
    {
      *(_DWORD *)(v13 + 52) = 1;
      *(_QWORD *)(v13 + 88) = *a8;
    }
  }
  return v19;
}
