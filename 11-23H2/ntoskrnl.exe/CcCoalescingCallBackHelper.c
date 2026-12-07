/*
 * XREFs of CcCoalescingCallBackHelper
 * Callers:
 *     <none>
 * Callees:
 *     CcRescheduleLazyWriteScan
 *     CcRescheduleLazyWriteScanOnVolume
 *     CcScheduleLazyWriteScan
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

char __fastcall CcCoalescingCallBackHelper(__int64 a1, _BYTE *a2, int *a3)
{
  _BYTE *v3; // rsi
  int v5; // ecx
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 v13; // al
  struct _KPRCB *v14; // r9
  _DWORD *v15; // r8
  int v16; // eax
  bool v17; // zf
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r11
  _DWORD *SchedulerAssist; // r9
  int v25; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF

  v3 = a2 + 1172;
  v5 = *a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v3 = (_BYTE *)(a1 + 1292);
  }
  v7 = v5 - 1;
  if ( !v7 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
    v17 = CcEnablePerVolumeLazyWriter == 0;
    *v3 = 1;
    if ( v17 )
    {
      *(_BYTE *)(a1 + 1049) = 0;
    }
    else
    {
      a2[985] = 0;
    }
    if ( *(_QWORD *)(a1 + 1056) >= 0x2000uLL )
    {
      CcScheduleLazyWriteScan((_BYTE *)a1, a2, 1, 0);
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v19, v20, v21);
    OldIrql = LockHandle.OldIrql;
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_30;
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 )
    {
      goto LABEL_30;
    }
    if ( CurrentIrql > 0xFu )
    {
      goto LABEL_30;
    }
    if ( LockHandle.OldIrql > 0xFu )
    {
      goto LABEL_30;
    }
    if ( CurrentIrql < 2u )
    {
      goto LABEL_30;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = CurrentPrcb->SchedulerAssist;
    v25 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
    v17 = (v25 & SchedulerAssist[5]) == 0;
    SchedulerAssist[5] &= v25;
    if ( !v17 )
    {
      goto LABEL_30;
    }
    v18 = (__int64)CurrentPrcb;
    goto LABEL_29;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
    *v3 = 0;
    if ( CcEnablePerVolumeLazyWriter )
    {
      CcRescheduleLazyWriteScanOnVolume((__int64)a2, 0LL);
    }
    else
    {
      CcRescheduleLazyWriteScan(a1, 0LL);
    }
    goto LABEL_7;
  }
  if ( v8 == 1 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
    CcScheduleLazyWriteScan((_BYTE *)a1, a2, 1, 0);
LABEL_7:
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v9, v10, v11);
    OldIrql = LockHandle.OldIrql;
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_30;
    }
    v13 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 )
    {
      goto LABEL_30;
    }
    if ( v13 > 0xFu )
    {
      goto LABEL_30;
    }
    if ( LockHandle.OldIrql > 0xFu )
    {
      goto LABEL_30;
    }
    if ( v13 < 2u )
    {
      goto LABEL_30;
    }
    v14 = KeGetCurrentPrcb();
    v15 = v14->SchedulerAssist;
    v16 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
    v17 = (v16 & v15[5]) == 0;
    v15[5] &= v16;
    if ( !v17 )
    {
      goto LABEL_30;
    }
    v18 = (__int64)v14;
LABEL_29:
    KiRemoveSystemWorkPriorityKick(v18);
LABEL_30:
    __writecr8(OldIrql);
  }
  return 1;
}
