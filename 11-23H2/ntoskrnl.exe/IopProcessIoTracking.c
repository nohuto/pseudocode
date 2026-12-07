/*
 * XREFs of IopProcessIoTracking
 * Callers:
 *     IopPerfCompleteRequest
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExfReleasePushLockShared
 *     ExfTryAcquirePushLockSharedEx
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

char __fastcall IopProcessIoTracking(__int64 a1, int a2)
{
  char v2; // si
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v4; // rdi
  ULONG_PTR v5; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v7; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  int SessionId; // eax
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v13; // rax
  __int64 v14; // rdx
  __int64 i; // rbx
  struct _KTHREAD *v16; // rcx
  unsigned int v19; // [rsp+20h] [rbp-58h]
  __int16 v20; // [rsp+30h] [rbp-48h] BYREF
  int v21; // [rsp+32h] [rbp-46h]
  __int16 v22; // [rsp+36h] [rbp-42h]
  __int64 v23; // [rsp+38h] [rbp-40h]
  int v24; // [rsp+40h] [rbp-38h]

  v23 = a1;
  v21 = 0;
  v2 = 0;
  v22 = 0;
  v24 = a2;
  v20 = 24;
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    v2 = 1;
    --CurrentThread->SpecialApcDisable;
  }
  v4 = KeGetCurrentThread();
  v5 = 0LL;
  _disable();
  AbEntrySummary = v4->AbEntrySummary;
  if ( v4->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(a1, (__int64)v4)) != 0 )
  {
    _BitScanForward(&v7, AbEntrySummary);
    v19 = v7;
    v4->AbEntrySummary = AbEntrySummary & ~(1 << v7);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v10 = *SchedulerAssist;
      do
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange(SchedulerAssist, v10 & 0xFFDFFFFF, v10);
      }
      while ( v11 != v10 );
      if ( (v10 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    v5 = (ULONG_PTR)(&v4[1].Process + 12 * v19);
    if ( (unsigned __int64)&IopPerfIoTrackingLock - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v4->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v5 + 8) = SessionId;
    *(_QWORD *)v5 = (unsigned __int64)&IopPerfIoTrackingLock & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&IopPerfIoTrackingLock, 17LL, 0LL)
    || (LOBYTE(v13) = ExfTryAcquirePushLockSharedEx((signed __int64 *)&IopPerfIoTrackingLock, 0), (_BYTE)v13) )
  {
    if ( v5 )
    {
      *(_BYTE *)(v5 + 18) = 1;
    }
    for ( i = IopPerfIoTrackingListHead; (__int64 *)i != &IopPerfIoTrackingListHead; i = *(_QWORD *)i )
    {
      (*(void (__fastcall **)(__int16 *))(i + 16))(&v20);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&IopPerfIoTrackingLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&IopPerfIoTrackingLock);
    }
    LOBYTE(v13) = KeAbPostRelease((ULONG_PTR)&IopPerfIoTrackingLock);
  }
  else if ( v5 )
  {
    LOBYTE(v13) = KeAbPostReleaseEx((ULONG_PTR)&IopPerfIoTrackingLock, v5);
  }
  if ( v2 == 1 )
  {
    v16 = KeGetCurrentThread();
    if ( v16->SpecialApcDisable++ == -1 )
    {
      v13 = &v16->152;
      if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v13->ApcState.ApcListHead[0].Flink != v13 )
      {
        LOBYTE(v13) = KiCheckForKernelApcDelivery(v16, v14);
      }
    }
  }
  return (char)v13;
}
