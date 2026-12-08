/*
 * XREFs of MiReleaseSystemCacheView
 * Callers:
 *     MiObtainSystemCacheView
 *     MiWorkingSetManager
 *     MmFreeSystemCacheReserveView
 *     MmUnmapViewInSystemCache
 * Callees:
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockOwnerShip
 *     MiFreeSystemCacheView
 *     MiGetSystemCacheRegionsToFree
 *     MiGetSystemCacheReverseMap
 *     MiRebalanceSystemCacheFreedViews
 *     MiReturnSystemCacheRegionsToKva
 */

void __fastcall MiReleaseSystemCacheView(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  __int64 SystemCacheReverseMap; // rdi
  unsigned __int8 CurrentIrql; // dl
  _QWORD *v5; // rdx
  int v6; // esi
  unsigned __int64 v7; // rdi
  _DWORD *SchedulerAssist; // r9
  __int64 v9; // r10
  unsigned __int8 v10; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v12; // r8
  int v13; // eax
  bool v14; // zf
  signed __int32 v15[8]; // [rsp+0h] [rbp-58h] BYREF
  _QWORD *v16[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v17; // [rsp+30h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-18h]

  v18 = 0LL;
  v2 = a1;
  v17 = 0LL;
  if ( a2 )
  {
    SystemCacheReverseMap = MiGetSystemCacheReverseMap(a2);
    v2 = *(_QWORD *)(qword_140C67488 + 8LL * ((*(_DWORD *)(SystemCacheReverseMap + 32) >> 6) & 0x3FF));
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 17052) )
    {
      return;
    }
    SystemCacheReverseMap = 0LL;
  }
  v16[1] = v16;
  *((_QWORD *)&v17 + 1) = qword_140C67170;
  v16[0] = v16;
  *(_QWORD *)&v17 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v9) = 4;
    }
    else
    {
      v9 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v9;
  }
  LOBYTE(v18) = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v17, (volatile __int64 *)qword_140C67170);
  }
  else
  {
    v5 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)qword_140C67170, (__int64)&v17);
    if ( v5 )
    {
      KxWaitForLockOwnerShip((__int64)&v17, v5);
    }
  }
  _InterlockedOr(v15, 0);
  v6 = KiTbFlushTimeStamp;
  MiRebalanceSystemCacheFreedViews(v2, KiTbFlushTimeStamp, 0);
  if ( SystemCacheReverseMap )
  {
    MiFreeSystemCacheView(v2, v6, (__int64 *)SystemCacheReverseMap);
  }
  else
  {
    MiGetSystemCacheRegionsToFree(v2, v16);
  }
  KxReleaseQueuedSpinLock((signed __int64)&v17);
  v7 = (unsigned __int8)v18;
  if ( (_DWORD)KiIrqlFlags )
  {
    v10 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v10 <= 0xFu && (unsigned __int8)v18 <= 0xFu && v10 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v12 = CurrentPrcb->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v18 + 1));
      v14 = (v13 & v12[5]) == 0;
      v12[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v7);
  if ( v16[0] != v16 )
  {
    MiReturnSystemCacheRegionsToKva(v2, v16);
  }
}
