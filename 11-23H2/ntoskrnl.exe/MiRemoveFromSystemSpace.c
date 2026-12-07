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
  ULONG_PTR v4; // r12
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
  unsigned __int64 v20; // r8
  void *v21; // rsi
  __int64 v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rcx
  bool v25; // zf
  unsigned int v26; // edx
  __int64 v27; // rdx
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  LONG *v30; // rdi
  KIRQL v31; // al
  unsigned __int64 v32; // rbp
  unsigned __int64 v33; // r8
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v37; // eax
  __int64 v38[27]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v39; // [rsp+110h] [rbp+8h]

  memset(v38, 0, 0x98uLL);
  CurrentThread = KeGetCurrentThread();
  v4 = ((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  if ( (BugCheckParameter1 & 0x3FFFFFFF) != 0 )
  {
    goto LABEL_2;
  }
  v30 = (LONG *)((char *)&unk_140C68618 + 16 * (unsigned __int8)(BugCheckParameter1 >> 30));
  v31 = ExAcquireSpinLockExclusive(v30 + 3);
  v19 = *(PVOID *)v30;
  v32 = v31;
  while ( v19 )
  {
    v33 = *((_QWORD *)v19 + 11) & 0xFFFFFFFFFFFFF000uLL;
    if ( BugCheckParameter1 >= v33 + *((_QWORD *)v19 + 4) )
    {
      v19 = (PVOID)*((_QWORD *)v19 + 1);
    }
    else
    {
      if ( BugCheckParameter1 >= v33 )
      {
        break;
      }
      v19 = *(PVOID *)v19;
    }
  }
  if ( v19 )
  {
    RtlAvlRemoveNode((unsigned __int64 *)v30, (unsigned __int64 *)v19);
    --v30[2];
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v30 + 3);
  v6 = (unsigned int)KiIrqlFlags;
  v5 = 1;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v32 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v6 = (unsigned int)(v32 + 1);
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v37 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v32 + 1));
      v25 = (v37 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v37;
      if ( v25 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
      v5 = 1;
    }
  }
  __writecr8(v32);
  if ( !v19 )
  {
LABEL_2:
    CurrentThread->SpecialApcDisable -= v5;
    v8 = 0LL;
    v9 = KeGetCurrentThread();
    _disable();
    AbEntrySummary = v9->AbEntrySummary;
    if ( v9->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v6, (__int64)v9)) != 0 )
    {
      _BitScanForward(&v11, AbEntrySummary);
      v39 = v11;
      v9->AbEntrySummary = AbEntrySummary & ~(1 << v11);
      v12 = KeGetCurrentPrcb();
      v13 = (signed __int32 *)v12->SchedulerAssist;
      if ( v13 )
      {
        _m_prefetchw(v13);
        v28 = *v13;
        do
        {
          v29 = v28;
          v28 = _InterlockedCompareExchange(v13, v28 & 0xFFDFFFFF, v28);
        }
        while ( v29 != v28 );
        if ( (v28 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v12);
        }
      }
      _enable();
      v8 = (__int64)(&v9[1].Process + 12 * v39);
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
      ExfAcquirePushLockExclusiveEx(&qword_140C68600, v8, &qword_140C68600);
    }
    if ( v8 )
    {
      *(_BYTE *)(v8 + 18) = 1;
    }
    SharedVm = (LONG *)MiGetSharedVm((__int64)AnyMultiplexedVm);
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
    MiUnlockWorkingSetExclusive((__int64)AnyMultiplexedVm, v18);
    v21 = (void *)*((_QWORD *)v19 + 8);
    v22 = **((_QWORD **)v19 + 6);
    v38[0] = v22;
    MiManageSubsectionView(v38, (_QWORD *)v19 + 9, 4);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C68600, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C68600);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C68600);
    v25 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v25 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v24, v23);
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
  v26 = *((_DWORD *)v19 + 24);
  if ( v26 != 0x7FFFF )
  {
    MiDereferencePerSessionProtos((__int64 *)v22, v26);
  }
  v27 = ((*((_QWORD *)v19 + 4) >> 12) + 15LL) & 0xFFFFFFF0LL;
  if ( (*((_BYTE *)v19 + 56) & 0x18) == 0x18 )
  {
    MiReleasePtes(&unk_140C68470, v4, (unsigned int)v27);
  }
  else
  {
    MiUnmapLargePages(*((_QWORD *)v19 + 11) & 0xFFFFFFFFFFFFF000uLL, v27 << 12, 9);
  }
  ExFreePoolWithTag(v19, 0);
}
