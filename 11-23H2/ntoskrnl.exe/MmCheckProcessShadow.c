/*
 * XREFs of MmCheckProcessShadow
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiCheckProcessShadow
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MmGetSessionIdEx
 */

unsigned __int64 __fastcall MmCheckProcessShadow(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  _KPROCESS *Process; // rbp
  struct _KTHREAD *v3; // rdi
  __int64 v4; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v6; // ecx
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  int SessionId; // eax
  unsigned __int8 v10; // bl
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rbp
  bool v14; // zf
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  unsigned int v18; // [rsp+60h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  --CurrentThread->SpecialApcDisable;
  v3 = KeGetCurrentThread();
  v4 = 0LL;
  _disable();
  AbEntrySummary = v3->AbEntrySummary;
  if ( v3->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(a1, (__int64)v3)) != 0 )
  {
    _BitScanForward(&v6, AbEntrySummary);
    v18 = v6;
    v3->AbEntrySummary = AbEntrySummary & ~(1 << v6);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v16 = *SchedulerAssist;
      do
      {
        v17 = v16;
        v16 = _InterlockedCompareExchange(SchedulerAssist, v16 & 0xFFDFFFFF, v16);
      }
      while ( v17 != v16 );
      if ( (v16 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    v4 = (__int64)(&v3[1].Process + 12 * v18);
    if ( (unsigned __int64)&qword_140C65AA0 - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v3->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v4 + 8) = SessionId;
    *(_QWORD *)v4 = (unsigned __int64)&qword_140C65AA0 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C65AA0, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140C65AA0, 0, (__int64 *)v4, (__int64)&qword_140C65AA0);
  }
  if ( v4 )
  {
    *(_BYTE *)(v4 + 18) = 1;
  }
  v10 = MiLockWorkingSetShared((__int64)&Process[1].ActiveProcessors.StaticBitmap[26]);
  v11 = MiCheckProcessShadow((__int64)&Process[1].ActiveProcessors.StaticBitmap[26], 29);
  v12 = (__int64)&Process[1].ActiveProcessors.StaticBitmap[26];
  v13 = v11;
  MiUnlockWorkingSetShared(v12, v10);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140C65AA0, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&qword_140C65AA0);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C65AA0);
  v14 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v14 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v13;
}
