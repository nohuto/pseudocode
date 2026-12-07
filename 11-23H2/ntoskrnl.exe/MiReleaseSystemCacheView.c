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
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // rdi
  _DWORD *SchedulerAssist; // r9
  __int64 v12; // r10
  unsigned __int8 v13; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v15; // r8
  int v16; // eax
  bool v17; // zf
  signed __int32 v18[8]; // [rsp+0h] [rbp-58h] BYREF
  _QWORD *v19[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v20; // [rsp+30h] [rbp-28h] BYREF
  __int64 v21; // [rsp+40h] [rbp-18h]

  v21 = 0LL;
  v2 = a1;
  v20 = 0LL;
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
  v19[1] = v19;
  *((_QWORD *)&v20 + 1) = qword_140C67170;
  v19[0] = v19;
  *(_QWORD *)&v20 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v12) = 4;
    }
    else
    {
      v12 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v12;
  }
  LOBYTE(v21) = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v20, (volatile __int64 *)qword_140C67170);
  }
  else
  {
    v5 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)qword_140C67170, (__int64)&v20);
    if ( v5 )
    {
      KxWaitForLockOwnerShip((__int64)&v20, v5);
    }
  }
  _InterlockedOr(v18, 0);
  v6 = KiTbFlushTimeStamp;
  MiRebalanceSystemCacheFreedViews(v2, KiTbFlushTimeStamp, 0);
  if ( SystemCacheReverseMap )
  {
    MiFreeSystemCacheView(v2, v6, (__int64 *)SystemCacheReverseMap);
  }
  else
  {
    MiGetSystemCacheRegionsToFree(v2, v19);
  }
  KxReleaseQueuedSpinLock((signed __int64)&v20, v7, v8, v9);
  v10 = (unsigned __int8)v21;
  if ( (_DWORD)KiIrqlFlags )
  {
    v13 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v13 <= 0xFu && (unsigned __int8)v21 <= 0xFu && v13 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v15 = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v21 + 1));
      v17 = (v16 & v15[5]) == 0;
      v15[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v10);
  if ( v19[0] != v19 )
  {
    MiReturnSystemCacheRegionsToKva(v2, v19);
  }
}
