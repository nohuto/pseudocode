/*
 * XREFs of MiManageSubsectionView
 * Callers:
 *     MiConstructLoaderEntry
 *     MiDeleteVad
 *     MiInsertInSystemSpace
 *     MiPostInsertVad
 *     MiReleaseSessionDriverCharges
 *     MiRemoveFromSystemSpace
 *     MiSessionInsertImage
 *     MiUnloadSystemImage
 *     MmMapViewInSystemCache
 *     MmUnmapViewInSystemCache
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

int __fastcall MiManageSubsectionView(__int64 *a1, _QWORD *a2, int a3)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // r15
  struct _KTHREAD *v8; // rbp
  __int64 v9; // rdi
  unsigned int AbEntrySummary; // eax
  unsigned int v11; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  int v15; // esi
  int v16; // esi
  int v17; // esi
  __int64 v18; // rcx
  _QWORD *v19; // rax
  struct _KTHREAD *v20; // rdi
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  signed __int32 v25; // eax
  signed __int32 v26; // ett
  __int64 v27; // rcx
  _QWORD *v28; // rax
  unsigned int v30; // [rsp+50h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  v5 = *a1;
  --CurrentThread->SpecialApcDisable;
  v8 = KeGetCurrentThread();
  v9 = 0LL;
  _disable();
  AbEntrySummary = v8->AbEntrySummary;
  if ( v8->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries((__int64)a1, (__int64)v8)) != 0 )
  {
    _BitScanForward(&v11, AbEntrySummary);
    v30 = v11;
    v8->AbEntrySummary = AbEntrySummary & ~(1 << v11);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v25 = *SchedulerAssist;
      do
      {
        v26 = v25;
        v25 = _InterlockedCompareExchange(SchedulerAssist, v25 & 0xFFDFFFFF, v25);
      }
      while ( v26 != v25 );
      if ( (v25 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    v9 = (__int64)(&v8[1].Process + 12 * v30);
    if ( (unsigned __int64)(v5 + 104 - qword_140C65AA8) < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v8->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v9 + 8) = SessionId;
    *(_QWORD *)v9 = (v5 + 104) & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 104), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v5 + 104, v9, v5 + 104);
  }
  if ( v9 )
  {
    *(_BYTE *)(v9 + 18) = 1;
  }
  v15 = a3 - 1;
  if ( !v15 )
  {
    v27 = a1[10];
    v28 = a1 + 10;
    if ( *(__int64 **)(v27 + 8) != a1 + 10 )
    {
      goto FatalListEntryError_1;
    }
    goto LABEL_28;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    goto LABEL_15;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    if ( (*(_DWORD *)(v5 + 56) & 0x400) != 0 )
    {
      goto LABEL_18;
    }
    v27 = *(_QWORD *)(v5 + 8);
    v28 = (_QWORD *)(v5 + 8);
    if ( *(_QWORD *)(v27 + 8) != v5 + 8 )
    {
      goto FatalListEntryError_1;
    }
LABEL_28:
    *a2 = v27;
    a2[1] = v28;
    *(_QWORD *)(v27 + 8) = a2;
    *v28 = a2;
    goto LABEL_18;
  }
  if ( v17 == 1 && (*(_DWORD *)(v5 + 56) & 0x400) == 0 )
  {
LABEL_15:
    v18 = *a2;
    v19 = (_QWORD *)a2[1];
    if ( *(_QWORD **)(*a2 + 8LL) == a2 && (_QWORD *)*v19 == a2 )
    {
      *v19 = v18;
      *(_QWORD *)(v18 + 8) = v19;
      goto LABEL_18;
    }
FatalListEntryError_1:
    __fastfail(3u);
  }
LABEL_18:
  v20 = KeGetCurrentThread();
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 104), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 104));
  }
  LODWORD(v21) = KeAbPostRelease(v5 + 104);
  if ( v20->SpecialApcDisable++ == -1 )
  {
    v21 = &v20->152;
    if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v21->ApcState.ApcListHead[0].Flink != v21 )
    {
      LODWORD(v21) = KiCheckForKernelApcDelivery(v23, v22);
    }
  }
  return (int)v21;
}
