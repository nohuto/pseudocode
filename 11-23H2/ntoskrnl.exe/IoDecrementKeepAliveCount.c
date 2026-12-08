/*
 * XREFs of IoDecrementKeepAliveCount
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     IopAdjustFileObjectKeepAliveCount
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAlertThread
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

NTSTATUS IoDecrementKeepAliveCount(PFILE_OBJECT FileObject, PEPROCESS Process)
{
  NTSTATUS v2; // esi
  unsigned __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 *v5; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  int v8; // eax
  _DWORD *SchedulerAssist; // r8
  bool v10; // zf
  int v12; // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0;
  v13 = 0LL;
  v2 = IopAdjustFileObjectKeepAliveCount(FileObject, (__int64)Process, 0, &v12, &v13);
  if ( v2 >= 0 && !v12 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(qword_140C5DE90);
    v4 = v13;
    *(_QWORD *)(v13 + 48) = *(_QWORD *)&SharedUserData.SystemTime.LowPart + 50000000LL;
    --*(_DWORD *)(v4 + 32);
    if ( *(_BYTE *)(v4 + 16) )
    {
      if ( qword_140C5DEC0 )
      {
        KeAlertThread((struct _KTHREAD *)qword_140C5DEC0, 0);
      }
    }
    else
    {
      v5 = (__int64 *)qword_140C5DE88;
      if ( *(PVOID **)qword_140C5DE88 != &qword_140C5DE80 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v4 = &qword_140C5DE80;
      *(_QWORD *)(v4 + 8) = v5;
      *v5 = v4;
      qword_140C5DE88 = v4;
      *(_BYTE *)(v4 + 16) = 1;
      if ( !byte_140C5DEB8 )
      {
        byte_140C5DEB8 = 1;
        ExQueueWorkItem(&IopKeepAliveTracker, DelayedWorkQueue);
      }
    }
    KxReleaseSpinLock((volatile signed __int64 *)qword_140C5DE90);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v3 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v8 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v10 = (v8 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v8;
        if ( v10 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v3);
  }
  return v2;
}
