/*
 * XREFs of IoDiskIoAttributionQuery
 * Callers:
 *     IoGetIoRateControl
 *     IopIoRateStartRateControl
 *     PspQueryJobIoAttribution
 * Callees:
 *     IopRecordIoAttribution
 *     KeAcquireInStackQueuedSpinLock
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall IoDiskIoAttributionQuery(__int64 a1, _OWORD *a2, _OWORD *a3)
{
  __int64 v6; // r9
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v17; // eax
  bool v18; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  int v20; // [rsp+38h] [rbp-28h] BYREF
  __int128 v21; // [rsp+3Ch] [rbp-24h]
  int v22; // [rsp+4Ch] [rbp-14h]
  unsigned __int64 QpcTimeStamp; // [rsp+50h] [rbp-10h] BYREF

  v20 = 1;
  v22 = 0;
  v21 = 0LL;
  LODWORD(v21) = _mm_cvtsi128_si32((__m128i)0LL) | 0x200;
  memset(&LockHandle, 0, sizeof(LockHandle));
  QpcTimeStamp = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  IopRecordIoAttribution((KSPIN_LOCK *)a1, (__int64)&v20, 3, v6);
  v7 = *(_OWORD *)(a1 + 104);
  *a2 = *(_OWORD *)(a1 + 88);
  v8 = *(_OWORD *)(a1 + 128);
  a2[1] = v7;
  v9 = *(_OWORD *)(a1 + 144);
  *a3 = v8;
  a3[1] = v9;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v10, v11, v12);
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
      v17 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v18 = (v17 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v17;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
