/*
 * XREFs of MiFreeUnusedPfnPages
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeGenericCallDpcEx
 *     KeWaitForGate
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

void __fastcall MiFreeUnusedPfnPages(__int64 a1)
{
  __int64 v1; // r14
  unsigned __int16 *v2; // r13
  struct _KTHREAD *CurrentThread; // rsi
  volatile signed __int32 *v5; // rdi
  struct _KTHREAD *v6; // r15
  unsigned int AbEntrySummary; // eax
  unsigned int v8; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  bool v12; // zf
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  _QWORD v15[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h]
  _OWORD v17[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v18; // [rsp+A0h] [rbp+40h]

  v1 = 0LL;
  v15[0] = a1;
  v16 = 0LL;
  v15[1] = v17;
  v2 = (unsigned __int16 *)a1;
  if ( !a1 )
  {
    v2 = MiSystemPartition;
  }
  memset(v17, 0, sizeof(v17));
  CurrentThread = KeGetCurrentThread();
  v5 = (volatile signed __int32 *)(v2 + 108);
  while ( 1 )
  {
    --CurrentThread->SpecialApcDisable;
    v6 = KeGetCurrentThread();
    _disable();
    AbEntrySummary = v6->AbEntrySummary;
    if ( v6->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(a1, (__int64)v6)) != 0 )
    {
      _BitScanForward(&v8, AbEntrySummary);
      v18 = v8;
      v6->AbEntrySummary = AbEntrySummary & ~(1 << v8);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v13 = *SchedulerAssist;
        do
        {
          v14 = v13;
          v13 = _InterlockedCompareExchange(SchedulerAssist, v13 & 0xFFDFFFFF, v13);
        }
        while ( v14 != v13 );
        if ( (v13 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
      v1 = (__int64)(&v6[1].Process + 12 * v18);
      if ( (unsigned __int64)v5 - qword_140C65AA8 >= 0x8000000000LL )
      {
        SessionId = -1;
      }
      else
      {
        SessionId = MmGetSessionIdEx((__int64)v6->ApcState.Process);
      }
      *(_DWORD *)(v1 + 8) = SessionId;
      *(_QWORD *)v1 = (unsigned __int64)v5 & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _interlockedbittestandset64(v5, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v2 + 27, (__int64 *)v1, (__int64)(v2 + 108));
    }
    if ( v1 )
    {
      *(_BYTE *)(v1 + 18) = 1;
    }
    v1 = 0LL;
    if ( !a1 )
    {
      if ( *((_BYTE *)v2 + 228) )
      {
        break;
      }
    }
    KeGenericCallDpcEx((__int64)MiFreeUnusedPfnPagesDpc, (__int64)v15);
    if ( (_DWORD)v16 != 259 )
    {
      *((_BYTE *)v2 + 228) = 0;
      *((_QWORD *)v2 + 10) = 0LL;
      break;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v2 + 27);
    }
    KeAbPostRelease((ULONG_PTR)(v2 + 108));
    v12 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v12 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( !v15[0] )
    {
      return;
    }
    KeWaitForGate((__int64)v17 + 8, 18, 0);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v2 + 27);
  }
  KeAbPostRelease((ULONG_PTR)(v2 + 108));
  v12 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v12 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
