/*
 * XREFs of VfPutScatterGatherList
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DECREMENT_SCATTER_GATHER_LISTS
 *     ExFreeToNPagedLookasideList
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     SUBTRACT_MAP_REGISTERS
 *     VF_ASSERT_IRQL
 *     ViFlushDoubleBuffer
 *     ViFreeMapRegisterFile
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 */

void __fastcall VfPutScatterGatherList(ULONG_PTR a1, __int64 a2, char a3)
{
  __int64 RealDmaAdapter; // r13
  struct _LIST_ENTRY *AdapterInformationInternal; // rbp
  _DWORD *SchedulerAssist; // r8
  struct _LIST_ENTRY **p_Blink; // rdi
  unsigned __int64 v10; // rsi
  struct _LIST_ENTRY **v11; // rax
  __int64 v12; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v15; // eax
  bool v16; // zf
  int v17; // edi
  __int64 v18; // r8
  _QWORD *v19; // rdx
  _DWORD *v20; // r8
  unsigned __int8 v21; // al
  struct _KPRCB *v22; // r10
  int v23; // eax
  __int64 v24; // rax

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( !AdapterInformationInternal
    || (VF_ASSERT_IRQL(2u), p_Blink = &AdapterInformationInternal[5].Blink, *p_Blink == (struct _LIST_ENTRY *)p_Blink) )
  {
LABEL_14:
    LOBYTE(SchedulerAssist) = a3;
    (*(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)(RealDmaAdapter + 8) + 96LL))(
      RealDmaAdapter,
      a2,
      SchedulerAssist);
    if ( AdapterInformationInternal )
    {
      DECREMENT_SCATTER_GATHER_LISTS((__int64)AdapterInformationInternal);
    }
    return;
  }
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&AdapterInformationInternal[6].Blink);
  v11 = (struct _LIST_ENTRY **)*p_Blink;
  v12 = (__int64)&(*p_Blink)[-5].Blink;
  if ( p_Blink == (struct _LIST_ENTRY **)*p_Blink )
  {
LABEL_6:
    KxReleaseSpinLock((volatile signed __int64 *)&AdapterInformationInternal[6].Blink);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v10 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v15 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v10 + 1));
        v16 = (v15 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v15;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v10);
    goto LABEL_14;
  }
  while ( *(_QWORD *)(v12 + 64) != a2 )
  {
    v12 = (__int64)&(*v11)[-5].Blink;
    v11 = (struct _LIST_ENTRY **)*v11;
    if ( p_Blink == v11 )
    {
      goto LABEL_6;
    }
  }
  v17 = *(_DWORD *)a2;
  v18 = *(_QWORD *)(v12 + 72);
  v19 = *(_QWORD **)(v12 + 80);
  if ( *(_QWORD *)(v18 + 8) != v12 + 72 || *v19 != v12 + 72 )
  {
    __fastfail(3u);
  }
  *v19 = v18;
  *(_QWORD *)(v18 + 8) = v19;
  KxReleaseSpinLock((volatile signed __int64 *)&AdapterInformationInternal[6].Blink);
  if ( (_DWORD)KiIrqlFlags )
  {
    v21 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && (unsigned __int8)v10 <= 0xFu && v21 >= 2u )
    {
      v22 = KeGetCurrentPrcb();
      v20 = v22->SchedulerAssist;
      v23 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v10 + 1));
      v16 = (v23 & v20[5]) == 0;
      v20[5] &= v23;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v22);
      }
    }
  }
  __writecr8(v10);
  v24 = *(_QWORD *)(v12 + 96);
  if ( *(_QWORD *)(a2 + 8) == -559026163LL && v24 )
  {
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(v24 + 48);
  }
  LOBYTE(v20) = a3;
  (*(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)(RealDmaAdapter + 8) + 96LL))(RealDmaAdapter, a2, v20);
  SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, v17);
  DECREMENT_SCATTER_GATHER_LISTS((__int64)AdapterInformationInternal);
  ViFlushDoubleBuffer(*(_QWORD **)(v12 + 96), *(_QWORD *)(v12 + 16), *(_QWORD *)(v12 + 24), *(_DWORD *)(v12 + 32), a3);
  ViFreeMapRegisterFile((__int64)AdapterInformationInternal, *(_SLIST_ENTRY **)(v12 + 96));
  ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, (PVOID)v12);
}
