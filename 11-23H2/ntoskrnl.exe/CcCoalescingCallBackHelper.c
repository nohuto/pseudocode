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
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 v10; // al
  struct _KPRCB *v11; // r9
  _DWORD *v12; // r8
  int v13; // eax
  bool v14; // zf
  __int64 v15; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r11
  _DWORD *SchedulerAssist; // r9
  int v19; // edx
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
    v14 = CcEnablePerVolumeLazyWriter == 0;
    *v3 = 1;
    if ( v14 )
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
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
    v19 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
    v14 = (v19 & SchedulerAssist[5]) == 0;
    SchedulerAssist[5] &= v19;
    if ( !v14 )
    {
      goto LABEL_30;
    }
    v15 = (__int64)CurrentPrcb;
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
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
    OldIrql = LockHandle.OldIrql;
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_30;
    }
    v10 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 )
    {
      goto LABEL_30;
    }
    if ( v10 > 0xFu )
    {
      goto LABEL_30;
    }
    if ( LockHandle.OldIrql > 0xFu )
    {
      goto LABEL_30;
    }
    if ( v10 < 2u )
    {
      goto LABEL_30;
    }
    v11 = KeGetCurrentPrcb();
    v12 = v11->SchedulerAssist;
    v13 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
    v14 = (v13 & v12[5]) == 0;
    v12[5] &= v13;
    if ( !v14 )
    {
      goto LABEL_30;
    }
    v15 = (__int64)v11;
LABEL_29:
    KiRemoveSystemWorkPriorityKick(v15);
LABEL_30:
    __writecr8(OldIrql);
  }
  return 1;
}
