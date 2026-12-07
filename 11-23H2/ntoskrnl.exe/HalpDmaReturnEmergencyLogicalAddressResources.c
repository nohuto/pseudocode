/*
 * XREFs of HalpDmaReturnEmergencyLogicalAddressResources
 * Callers:
 *     HalpDmaFreeLa
 *     HalPutScatterGatherListDmarThin
 * Callees:
 *     HalpAllocateDmaResourcesInternal
 *     HalpConstructScatterGatherListDmarThin
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall HalpDmaReturnEmergencyLogicalAddressResources(__int64 a1)
{
  volatile signed __int64 *v1; // r14
  __int64 v3; // rdi
  KIRQL v4; // al
  _QWORD *v5; // rcx
  unsigned __int64 v6; // rsi
  __int64 *v7; // rax
  char v8; // bp
  __int64 v9; // rax
  __int64 SchedulerAssist; // r9
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v13; // eax
  bool v14; // zf
  int v15; // ecx

  v1 = (volatile signed __int64 *)(a1 + 568);
  v3 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 568));
  v5 = (_QWORD *)(a1 + 576);
  v6 = v4;
  v7 = *(__int64 **)(a1 + 576);
  if ( v7 == (__int64 *)(a1 + 576) )
  {
    v8 = 1;
    *(_BYTE *)(a1 + 592) = 0;
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 576);
    v8 = 0;
    v9 = *v7;
    if ( *(_QWORD **)(v3 + 8) != v5 || *(_QWORD *)(v9 + 8) != v3 )
    {
      __fastfail(3u);
    }
    *v5 = v9;
    *(_QWORD *)(v9 + 8) = v5;
  }
  KxReleaseSpinLock(v1);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v6 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
      v14 = (v13 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
      *(_DWORD *)(SchedulerAssist + 20) &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v6);
  if ( !v8 )
  {
    v15 = *(_DWORD *)(v3 + 16);
    if ( v15 )
    {
      if ( v15 != 1 )
      {
        return;
      }
    }
    else if ( *(_DWORD *)(a1 + 624) == 3 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 240) + 24LL) = *(_QWORD *)(a1 + 560);
      ++*(_DWORD *)(a1 + 624);
      HalpAllocateDmaResourcesInternal(a1, 1, 0LL, SchedulerAssist);
      return;
    }
    HalpConstructScatterGatherListDmarThin(v3);
  }
}
