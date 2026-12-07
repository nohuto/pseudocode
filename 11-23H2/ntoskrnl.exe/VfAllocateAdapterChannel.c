/*
 * XREFs of VfAllocateAdapterChannel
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
 *     ViAllocateMapRegisterFile
 *     ViFreeMapRegisterFile
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViIsActiveChannelWcb
 */

__int64 __fastcall VfAllocateAdapterChannel(
        ULONG_PTR a1,
        struct _LIST_ENTRY *a2,
        unsigned int a3,
        void *a4,
        __int64 a5)
{
  char *v6; // rdi
  struct _LIST_ENTRY *AdapterInformationInternal; // rbx
  char *v11; // rax
  bool v13; // zf
  __int64 v14; // r15
  __int64 v15; // rsi
  __int64 RealDmaAdapter; // rax
  unsigned int v17; // eax
  unsigned int v18; // r15d
  unsigned __int64 v19; // rbp
  char **v20; // rax
  void **v21; // r8
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v25; // eax
  _SLIST_ENTRY *v26; // rdx

  v6 = 0LL;
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_IRQL(2u);
    v11 = (char *)ExAllocateFromNPagedLookasideList(&ViHalWaitBlockLookaside);
    v6 = v11;
    if ( !v11 )
    {
      return 3221225626LL;
    }
    memset(v11, 0, 0x98uLL);
    v13 = ViDoubleBufferDma == 0;
    *(_QWORD *)v6 = a5;
    *((_QWORD *)v6 + 1) = a4;
    *((_QWORD *)v6 + 7) = AdapterInformationInternal;
    *((_DWORD *)v6 + 12) = a3;
    if ( !v13 && !BYTE1(AdapterInformationInternal[4].Blink) && LODWORD(AdapterInformationInternal[14].Flink) < 3 )
    {
      *((_QWORD *)v6 + 12) = ViAllocateMapRegisterFile((__int64)AdapterInformationInternal, a3);
    }
    if ( !AdapterInformationInternal[4].Flink )
    {
      AdapterInformationInternal[4].Flink = a2;
    }
    a4 = &ViAdapterCallback;
    v14 = (__int64)v6;
    INCREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
    ADD_MAP_REGISTERS((__int64)AdapterInformationInternal, a3, 0);
    v15 = (__int64)&AdapterInformationInternal[11];
    ExInterlockedInsertTailList(
      AdapterInformationInternal + 10,
      (PLIST_ENTRY)(v6 + 72),
      (PKSPIN_LOCK)&AdapterInformationInternal[11]);
  }
  else
  {
    v14 = a5;
    v15 = 176LL;
  }
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  v17 = (*(__int64 (__fastcall **)(__int64, struct _LIST_ENTRY *, _QWORD, void *, __int64))(*(_QWORD *)(RealDmaAdapter + 8)
                                                                                          + 32LL))(
          RealDmaAdapter,
          a2,
          a3,
          a4,
          v14);
  v18 = v17;
  if ( AdapterInformationInternal && v17 && ViIsActiveChannelWcb((__int64)AdapterInformationInternal, (__int64)v6) )
  {
    v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v15);
    v20 = (char **)*((_QWORD *)v6 + 9);
    v21 = (void **)*((_QWORD *)v6 + 10);
    if ( v20[1] != v6 + 72 || *v21 != v6 + 72 )
    {
      __fastfail(3u);
    }
    *v21 = v20;
    v20[1] = (char *)v21;
    KxReleaseSpinLock((volatile signed __int64 *)v15);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v19 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v25 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v19 + 1));
        v13 = (v25 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v25;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v19);
    DECREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
    SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, a3);
    v26 = (_SLIST_ENTRY *)*((_QWORD *)v6 + 12);
    if ( v26 )
    {
      ViFreeMapRegisterFile((__int64)AdapterInformationInternal, v26);
    }
    ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, v6);
  }
  return v18;
}
