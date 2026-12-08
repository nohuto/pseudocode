/*
 * XREFs of MiZeroPageMakeHot
 * Callers:
 *     MiZeroPage
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiChangePageHeatImmediate
 *     MiGetPfnPageSizeIndexUnsynchronized
 *     MiSetZeroPageThreadPriority
 *     MmGetSessionIdEx
 */

void __fastcall MiZeroPageMakeHot(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  _DWORD *v6; // rcx
  struct _KTHREAD *CurrentThread; // rsi
  int v10; // ebp
  __int64 v11; // r13
  __int64 v12; // rbx
  struct _KTHREAD *v13; // r14
  __int64 v14; // rdi
  unsigned int AbEntrySummary; // eax
  unsigned int v16; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  int SessionId; // eax
  bool v22; // zf
  int v23; // [rsp+20h] [rbp-58h] BYREF
  int v24[21]; // [rsp+24h] [rbp-54h] BYREF
  unsigned int v26; // [rsp+88h] [rbp+10h]

  v6 = dword_140C13110;
  v24[0] = 0;
  v23 = 0;
  ++dword_140C13110[a2];
  if ( a2 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread->Priority )
    {
      v10 = 33;
    }
    else
    {
      v10 = MiSetZeroPageThreadPriority(a3, 1);
    }
    --CurrentThread->SpecialApcDisable;
    v11 = 0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4);
    v12 = a4 + 216;
    v13 = KeGetCurrentThread();
    v14 = 0LL;
    _disable();
    AbEntrySummary = v13->AbEntrySummary;
    if ( v13->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries((__int64)v6, v13)) != 0 )
    {
      _BitScanForward(&v16, AbEntrySummary);
      v26 = v16;
      v13->AbEntrySummary = AbEntrySummary & ~(1 << v16);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v19 = *SchedulerAssist;
        do
        {
          v20 = v19;
          v19 = _InterlockedCompareExchange(SchedulerAssist, v19 & 0xFFDFFFFF, v19);
        }
        while ( v20 != v19 );
        if ( (v19 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
      v14 = (__int64)(&v13[1].Process + 12 * v26);
      if ( (unsigned __int64)(v12 - qword_140C65AA8) < 0x8000000000LL )
      {
        SessionId = MmGetSessionIdEx((__int64)v13->ApcState.Process);
      }
      else
      {
        SessionId = -1;
      }
      *(_DWORD *)(v14 + 8) = SessionId;
      *(_QWORD *)v14 = v12 & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v12, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)v12, 0, (__int64 *)v14, v12);
    }
    if ( v14 )
    {
      *(_BYTE *)(v14 + 18) = 1;
    }
    if ( a2 == (unsigned int)MiGetPfnPageSizeIndexUnsynchronized(a1, v24, &v23) )
    {
      MiChangePageHeatImmediate(v11, a2, 1);
    }
    else
    {
      ++dword_140C13120;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v12, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)v12);
    }
    KeAbPostRelease(v12);
    v22 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v22 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( v10 != 33 )
    {
      MiSetZeroPageThreadPriority(a3, v10);
    }
  }
}
