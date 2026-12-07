/*
 * XREFs of FsRtlInsertPerStreamContext
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     ExAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockExclusiveEx
 *     ExpAcquireFannedOutPushLockExclusive
 *     ExpReleaseFannedOutPushLockExclusive
 *     ExReleaseFastMutex
 *     ExReleasePushLockEx
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

NTSTATUS __stdcall FsRtlInsertPerStreamContext(
        PFSRTL_ADVANCED_FCB_HEADER PerStreamContext,
        PFSRTL_PER_STREAM_CONTEXT Ptr)
{
  unsigned __int8 v4; // al
  void **p_AePushLock; // r15
  __int64 v6; // rsi
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v8; // rbp
  __int64 v9; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v11; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  int v15; // eax
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *p_FilterContexts; // rax
  unsigned __int8 v18; // al
  ULONG_PTR v19; // rbx
  int v20; // eax
  struct _KTHREAD *v21; // rcx
  bool v22; // zf
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  struct _KTHREAD *v26; // rax
  unsigned int v27; // [rsp+50h] [rbp+8h]

  if ( PerStreamContext && (PerStreamContext->Flags2 & 2) != 0 )
  {
    v4 = *((_BYTE *)PerStreamContext + 7) >> 4;
    p_AePushLock = &PerStreamContext->AePushLock;
    if ( v4 >= 3u && (v6 = (__int64)*p_AePushLock) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v8 = KeGetCurrentThread();
      v9 = 0LL;
      _disable();
      AbEntrySummary = v8->AbEntrySummary;
      if ( v8->AbEntrySummary
        || (AbEntrySummary = KiAbTryReclaimOrphanedEntries((__int64)PerStreamContext, (__int64)v8)) != 0 )
      {
        _BitScanForward(&v11, AbEntrySummary);
        v27 = v11;
        v8->AbEntrySummary = AbEntrySummary & ~(1 << v11);
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v24 = *SchedulerAssist;
          do
          {
            v25 = v24;
            v24 = _InterlockedCompareExchange(SchedulerAssist, v24 & 0xFFDFFFFF, v24);
          }
          while ( v25 != v24 );
          if ( (v24 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
        v9 = (__int64)(&v8[1].Process + 12 * v27);
        if ( (unsigned __int64)(v6 - qword_140C65AA8) < 0x8000000000LL )
        {
          SessionId = MmGetSessionIdEx((__int64)v8->ApcState.Process);
        }
        else
        {
          SessionId = -1;
        }
        *(_DWORD *)(v9 + 8) = SessionId;
        *(_QWORD *)v9 = v6 & 0x7FFFFFFFFFFFFFFCLL;
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v6, (__int64 *)v9, v6);
      }
      v15 = *(_DWORD *)(v6 + 8);
      if ( (v15 & 1) != 0 )
      {
        ExpAcquireFannedOutPushLockExclusive(v15 & 0xFFFFFFF8, v9, v6);
      }
      if ( v9 )
      {
        *(_BYTE *)(v9 + 18) = 1;
      }
    }
    else if ( v4 )
    {
      v26 = KeGetCurrentThread();
      --v26->KernelApcDisable;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)&PerStreamContext->PushLock, 0);
    }
    else
    {
      ExAcquireFastMutex(PerStreamContext->FastMutex);
    }
    Flink = PerStreamContext->FilterContexts.Flink;
    p_FilterContexts = &PerStreamContext->FilterContexts;
    if ( Flink->Blink != &PerStreamContext->FilterContexts )
    {
      __fastfail(3u);
    }
    Ptr->Links.Blink = p_FilterContexts;
    Ptr->Links.Flink = Flink;
    Flink->Blink = &Ptr->Links;
    p_FilterContexts->Flink = &Ptr->Links;
    v18 = *((_BYTE *)PerStreamContext + 7) >> 4;
    if ( v18 < 3u )
    {
      if ( !v18 )
      {
        ExReleaseFastMutex(PerStreamContext->FastMutex);
        return 0;
      }
    }
    else
    {
      v19 = (ULONG_PTR)*p_AePushLock;
      if ( *p_AePushLock )
      {
        v20 = *(_DWORD *)(v19 + 8);
        if ( (v20 & 1) != 0 )
        {
          ExpReleaseFannedOutPushLockExclusive(v20 & 0xFFFFFFF8);
        }
        else if ( (*(_DWORD *)(v19 + 12) & 0xF0000u) < 0xF0000 )
        {
          *(_DWORD *)(v19 + 12) += 0x10000;
        }
        ExReleasePushLockEx((_QWORD *)v19, 2uLL);
        KeAbPostRelease(v19);
        v21 = KeGetCurrentThread();
        v22 = v21->KernelApcDisable++ == -1;
        if ( v22
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v21->ApcState.ApcListHead[0].Flink != &v21->152
          && !v21->SpecialApcDisable )
        {
          KiCheckForKernelApcDelivery();
        }
        return 0;
      }
    }
    ExReleasePushLockEx(&PerStreamContext->PushLock.Value, 0LL);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    return 0;
  }
  return STATUS_INVALID_DEVICE_REQUEST;
}
