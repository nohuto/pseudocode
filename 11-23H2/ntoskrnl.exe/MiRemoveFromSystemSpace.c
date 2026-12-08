/*
 * XREFs of MiRemoveFromSystemSpace
 * Callers:
 *     AlpcViewDestroyProcedure
 *     CmFcManagerOverwriteFeatureConfigurationSection
 *     CmFcManagerUpdateFeatureConfigurations
 *     CmFcManagerUpdateFeatureUsageSubscriptions
 *     CmFcpManagerCreateSectionFromBuffer
 *     CmFcpUnmapSection
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageSamplerCleanup
 *     EtwpCoverageSamplerSetBloomFilter
 *     ExInitializeLeapSecondData
 *     IopDeleteIoRing
 *     KsepSdbMapToMemory
 *     KsepSdbUnmapFromMemory
 *     MiInsertInSystemSpace
 *     MiUnmapImageInSystemSpace
 *     MiUpdateCfgSystemWideBitmapWorker
 *     MmUnmapViewInSystemSpace
 *     NtMapCMFModule
 *     PspDeleteServerSiloGlobals
 *     RtlNlsDeleteState
 *     SLUpdateLicenseDataInternal
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeBugCheckEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiDereferencePerSessionProtos
 *     MiGetAnyMultiplexedVm
 *     MiGetSharedVm
 *     MiManageSubsectionView
 *     MiReleasePtes
 *     MiRemoveMappedPtes
 *     MiUnlockWorkingSetExclusive
 *     MiUnmapLargePages
 *     MmGetSessionIdEx
 *     ObfDereferenceObject
 *     RtlAvlRemoveNode
 */

void __fastcall MiRemoveFromSystemSpace(ULONG_PTR BugCheckParameter1, int a2)
{
  struct _KTHREAD *CurrentThread; // r15
  __int64 v4; // r12
  __int16 v5; // dx
  __int64 v6; // rcx
  char *AnyMultiplexedVm; // r13
  __int64 v8; // rbx
  struct _KTHREAD *v9; // rdi
  unsigned int AbEntrySummary; // eax
  unsigned int v11; // ecx
  struct _KPRCB *v12; // rcx
  signed __int32 *v13; // r8
  int SessionId; // eax
  LONG *SharedVm; // rbx
  KIRQL v17; // al
  unsigned __int8 v18; // di
  PVOID v19; // rbx
  ULONG_PTR v20; // r8
  void *v21; // rsi
  __int64 v22; // rdi
  bool v23; // zf
  unsigned int v24; // edx
  __int64 v25; // rdx
  signed __int32 v26; // eax
  signed __int32 v27; // ett
  LONG *v28; // rdi
  KIRQL v29; // al
  unsigned __int64 v30; // rbp
  ULONG_PTR v31; // r8
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v35; // eax
  __int64 v36[27]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v37; // [rsp+110h] [rbp+8h]

  memset(v36, 0, 0x98uLL);
  CurrentThread = KeGetCurrentThread();
  v4 = ((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  if ( (BugCheckParameter1 & 0x3FFFFFFF) != 0 )
  {
    goto LABEL_2;
  }
  v28 = (LONG *)((char *)&unk_140C68618 + 16 * (unsigned __int8)(BugCheckParameter1 >> 30));
  v29 = ExAcquireSpinLockExclusive(v28 + 3);
  v19 = *(PVOID *)v28;
  v30 = v29;
  while ( v19 )
  {
    v31 = *((_QWORD *)v19 + 11) & 0xFFFFFFFFFFFFF000uLL;
    if ( BugCheckParameter1 >= v31 + *((_QWORD *)v19 + 4) )
    {
      v19 = (PVOID)*((_QWORD *)v19 + 1);
    }
    else
    {
      if ( BugCheckParameter1 >= v31 )
      {
        break;
      }
      v19 = *(PVOID *)v19;
    }
  }
  if ( v19 )
  {
    RtlAvlRemoveNode((unsigned __int64 *)v28, (unsigned __int64 *)v19);
    --v28[2];
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v28 + 3);
  v6 = (unsigned int)KiIrqlFlags;
  v5 = 1;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v30 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v6 = (unsigned int)(v30 + 1);
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v35 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v30 + 1));
      v23 = (v35 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v35;
      if ( v23 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
      v5 = 1;
    }
  }
  __writecr8(v30);
  if ( !v19 )
  {
LABEL_2:
    CurrentThread->SpecialApcDisable -= v5;
    v8 = 0LL;
    v9 = KeGetCurrentThread();
    _disable();
    AbEntrySummary = v9->AbEntrySummary;
    if ( v9->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v6, v9)) != 0 )
    {
      _BitScanForward(&v11, AbEntrySummary);
      v37 = v11;
      v9->AbEntrySummary = AbEntrySummary & ~(1 << v11);
      v12 = KeGetCurrentPrcb();
      v13 = (signed __int32 *)v12->SchedulerAssist;
      if ( v13 )
      {
        _m_prefetchw(v13);
        v26 = *v13;
        do
        {
          v27 = v26;
          v26 = _InterlockedCompareExchange(v13, v26 & 0xFFDFFFFF, v26);
        }
        while ( v27 != v26 );
        if ( (v26 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v12);
        }
      }
      _enable();
      v8 = (__int64)(&v9[1].Process + 12 * v37);
      if ( (unsigned __int64)&qword_140C68600 - qword_140C65AA8 < 0x8000000000LL )
      {
        SessionId = MmGetSessionIdEx((__int64)v9->ApcState.Process);
      }
      else
      {
        SessionId = -1;
      }
      *(_DWORD *)(v8 + 8) = SessionId;
      *(_QWORD *)v8 = (unsigned __int64)&qword_140C68600 & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140C68600, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140C68600, (__int64 *)v8, (__int64)&qword_140C68600);
    }
    if ( v8 )
    {
      *(_BYTE *)(v8 + 18) = 1;
    }
    SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)AnyMultiplexedVm);
    v17 = ExAcquireSpinLockExclusive(SharedVm);
    SharedVm[1] = 0;
    v18 = v17;
    v19 = P;
    while ( v19 )
    {
      v20 = *((_QWORD *)v19 + 11) & 0xFFFFFFFFFFFFF000uLL;
      if ( BugCheckParameter1 >= v20 + *((_QWORD *)v19 + 4) )
      {
        v19 = (PVOID)*((_QWORD *)v19 + 1);
      }
      else
      {
        if ( BugCheckParameter1 >= v20 )
        {
          break;
        }
        v19 = *(PVOID *)v19;
      }
    }
    if ( !v19 )
    {
      KeBugCheckEx(0xD7u, BugCheckParameter1, 1uLL, 0LL, 0LL);
    }
    --dword_140C68610;
    RtlAvlRemoveNode((unsigned __int64 *)&P, (unsigned __int64 *)v19);
    MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)AnyMultiplexedVm, v18);
    v21 = (void *)*((_QWORD *)v19 + 8);
    v22 = **((_QWORD **)v19 + 6);
    v36[0] = v22;
    MiManageSubsectionView(v36, (_QWORD *)v19 + 9, 4);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C68600, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&qword_140C68600);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C68600);
    v23 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v23 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  else
  {
    v21 = (void *)*((_QWORD *)v19 + 8);
    v22 = **((_QWORD **)v19 + 6);
  }
  if ( v21 )
  {
    ObfDereferenceObject(v21);
  }
  if ( (*((_DWORD *)v19 + 14) & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v22 + 92));
  }
  if ( a2 )
  {
    MiRemoveMappedPtes((__int64)v19, (__int64)AnyMultiplexedVm);
  }
  v24 = *((_DWORD *)v19 + 24);
  if ( v24 != 0x7FFFF )
  {
    MiDereferencePerSessionProtos((__int64 *)v22, v24);
  }
  v25 = ((*((_QWORD *)v19 + 4) >> 12) + 15LL) & 0xFFFFFFF0LL;
  if ( (*((_BYTE *)v19 + 56) & 0x18) == 0x18 )
  {
    MiReleasePtes((__int64)&unk_140C68470, v4, v25);
  }
  else
  {
    MiUnmapLargePages(*((_QWORD *)v19 + 11) & 0xFFFFFFFFFFFFF000uLL, v25 << 12, 9);
  }
  ExFreePoolWithTag(v19, 0);
}
