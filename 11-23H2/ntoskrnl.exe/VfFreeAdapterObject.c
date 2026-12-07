/*
 * XREFs of VfFreeAdapterObject
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DECREMENT_ADAPTER_CHANNELS
 *     ExFreeToNPagedLookasideList
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     SUBTRACT_MAP_REGISTERS
 *     ViFreeMapRegisterFile
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 */

void __fastcall VfFreeAdapterObject(ULONG_PTR a1, unsigned int a2)
{
  __int64 RealDmaAdapter; // rdi
  struct _LIST_ENTRY *AdapterInformationInternal; // rsi
  unsigned __int64 v6; // rdi
  struct _LIST_ENTRY *Flink; // rdx
  __int64 p_Blink; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  _SLIST_ENTRY *v16; // rdx

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(RealDmaAdapter + 8) + 216LL))(RealDmaAdapter, a2);
  if ( AdapterInformationInternal && a2 - 2 <= 1 )
  {
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&AdapterInformationInternal[11]);
    Flink = AdapterInformationInternal[10].Flink;
    p_Blink = (__int64)&Flink[-5].Blink;
    if ( &AdapterInformationInternal[10] != Flink )
    {
      while ( *(_DWORD *)(p_Blink + 52) != 1 )
      {
        p_Blink = (__int64)&Flink->Flink[-5].Blink;
        Flink = Flink->Flink;
        if ( &AdapterInformationInternal[10] == Flink )
        {
          goto LABEL_6;
        }
      }
      DECREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
      if ( a2 == 3 )
      {
        *(_DWORD *)(p_Blink + 52) = 3;
      }
      else
      {
        v14 = *(_QWORD *)(p_Blink + 72);
        v15 = *(_QWORD **)(p_Blink + 80);
        if ( *(_QWORD *)(v14 + 8) != p_Blink + 72 || *v15 != p_Blink + 72 )
        {
          __fastfail(3u);
        }
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, *(_DWORD *)(p_Blink + 48));
        v16 = *(_SLIST_ENTRY **)(p_Blink + 96);
        if ( v16 )
        {
          ViFreeMapRegisterFile((__int64)AdapterInformationInternal, v16);
        }
        ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, (PVOID)p_Blink);
      }
    }
LABEL_6:
    KxReleaseSpinLock((volatile signed __int64 *)&AdapterInformationInternal[11]);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v6 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v12 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
        v13 = (v12 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v12;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v6);
  }
}
