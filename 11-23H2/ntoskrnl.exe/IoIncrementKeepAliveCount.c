/*
 * XREFs of IoIncrementKeepAliveCount
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     IopAdjustFileObjectKeepAliveCount
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObfReferenceObjectWithTag
 *     PspAdjustKeepAliveCountProcess
 */

NTSTATUS IoIncrementKeepAliveCount(PFILE_OBJECT FileObject, PEPROCESS Process)
{
  NTSTATUS v4; // esi
  KIRQL v5; // al
  _BYTE *v6; // rcx
  unsigned __int64 v7; // rbx
  _QWORD *v8; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf
  int v15; // [rsp+50h] [rbp+18h] BYREF
  __int64 v16; // [rsp+58h] [rbp+20h] BYREF

  v15 = 0;
  v16 = 0LL;
  v4 = IopAdjustFileObjectKeepAliveCount((__int64)FileObject, (__int64)Process, 1, &v15, &v16);
  if ( v4 >= 0 && v15 == 1 )
  {
    if ( KeGetCurrentIrql() == 2 )
    {
      v5 = KeAcquireSpinLockRaiseToDpc(qword_140C5DE90);
      v6 = (_BYTE *)v16;
      v7 = v5;
      ++*(_DWORD *)(v16 + 32);
      if ( !v6[16] )
      {
        v8 = qword_140C5DE80;
        if ( *((PVOID **)qword_140C5DE80 + 1) != &qword_140C5DE80 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v6 = qword_140C5DE80;
        *((_QWORD *)v6 + 1) = &qword_140C5DE80;
        v8[1] = v6;
        qword_140C5DE80 = v6;
        v6[16] = 1;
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
          && (unsigned __int8)v7 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v12 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
          v13 = (v12 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v12;
          if ( v13 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v7);
    }
    else
    {
      ObfReferenceObjectWithTag(Process, 'tlfD');
      PspAdjustKeepAliveCountProcess((__int64)Process, 1, (__int64)FileObject, *(_BYTE *)(v16 + 18));
    }
  }
  return v4;
}
