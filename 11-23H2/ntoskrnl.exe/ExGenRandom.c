/*
 * XREFs of ExGenRandom
 * Callers:
 *     CcBcbProfiler
 *     CcInitializeCacheManager
 *     CmpCmdInit
 *     EtwpCovSampCaptureContextStart
 *     EtwpCovSampStrideSamplerInitialize
 *     ExInitializePoolTracker
 *     ExpInitSystemPhase0
 *     ExpTimerInitialization
 *     IopInitializeInMemoryDumpData
 *     KeStartThread
 *     KiAdaptThreadIdealProcessorForProcessIdealSetChange
 *     KiUpdateProcessConcurrencyCount
 *     MiAddSubRegionEntropy
 *     MiAllocateNewSubAllocatedRegion
 *     MiAssignSessionRanges
 *     MiAssignSoftwareWsleRegion
 *     MiAssignSystemVa
 *     MiAssignTopLevelRanges
 *     MiBuildDynamicRegion
 *     MiGenerateSecureCookie
 *     MiInitializeBootDefaults
 *     MiInitializeColorTable
 *     MiInitializeNonPagedPool
 *     MiInitializeProcessBottomUpEntropy
 *     MiInitializeProcessTopDownEntropy
 *     MiInitializeRelocations
 *     MiInitializeSharedUserData
 *     MiInitializeSystemPtes
 *     MiInitializeTopLevelBitmap
 *     MiInitializeUltraSpace
 *     MiInitSystem
 *     MiMapViewOfImageSection
 *     MiProcessLoadConfigForDriver
 *     MiReserveDriverPtes
 *     MiSelectImageBase
 *     MiSelectOverflowDllBase
 *     NtQueryInformationProcess
 *     ObInitSystem
 *     PspNotifyThreadCreation
 *     PspPrepareSystemDllInitBlock
 *     PspSetupUserStack
 *     PspTlsInitialize
 *     PspWow64InitThreadGuestArm
 *     PspWow64InitThreadGuestx86
 *     RtlpAllocateHeap
 *     RtlpCreateHeapEncoding
 *     RtlpHeapGenerateRandomValue64
 *     RtlpHpSegMgrApplyLargePagePolicy
 *     RtlpLfhIncrementDataSlot
 *     RtlRandom
 *     RtlRandomEx
 *     sub_14066E250
 *     sub_140680010
 *     sub_140708074
 *     sub_140B1B730
 *     VslpVerifySessionSpace
 *     VslVerifySessionSpace
 * Callees:
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 */

__int64 __fastcall ExGenRandom(int a1)
{
  __int64 v1; // rdi
  unsigned __int8 CurrentIrql; // si
  unsigned int v3; // ecx
  char *v4; // r9
  int v5; // edx
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // ebx
  unsigned int v10; // ebx
  int v11; // ecx
  _DWORD *SchedulerAssist; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  unsigned __int8 v18; // cl
  struct _KPRCB *CurrentPrcb; // r8
  _DWORD *v20; // rdi
  int v21; // eax
  bool v22; // zf
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v16) = 4;
    }
    else
    {
      v16 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v16;
  }
  KxAcquireSpinLock(&ExpLFGRngLock);
  if ( (_DWORD)v1 == 1 && ExpRemainingLeftoverBootRngData )
  {
    v17 = (unsigned int)(ExpRemainingLeftoverBootRngData - 1);
    v9 = ExpLeftoverBootRngData[v17];
    --ExpRemainingLeftoverBootRngData;
    memset(&ExpLeftoverBootRngData[v17], 0, sizeof(_DWORD));
  }
  else
  {
    v3 = 0;
    v4 = (char *)&ExpLFGRngState + 228 * v1;
    v5 = *((_DWORD *)v4 + 55);
    v6 = *((_DWORD *)v4 + 56);
    if ( v5 != 54 )
    {
      v3 = v5 + 1;
    }
    v7 = v3;
    v8 = 0LL;
    if ( v6 != 54 )
    {
      v8 = (unsigned int)(v6 + 1);
    }
    v9 = *(_DWORD *)&v4[4 * v7] - *(_DWORD *)&v4[4 * v8];
    *(_DWORD *)&v4[4 * v7] = v9;
    *((_DWORD *)v4 + 55) = v7;
    *((_DWORD *)v4 + 56) = v8;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)&ExpLFGRngLock, retaddr);
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)&ExpLFGRngLock, 0LL);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v18 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu && CurrentIrql <= 0xFu && v18 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v20 = CurrentPrcb->SchedulerAssist;
      v21 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v22 = (v21 & v20[5]) == 0;
      v20[5] &= v21;
      if ( v22 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  v10 = ExpRNGAuxiliarySeed ^ v9;
  if ( _bittest64(&KeFeatureBits, 0x20u) )
  {
    v11 = 0;
    while ( 1 )
    {
      __asm { rdrand  edx }
      if ( _CF )
      {
        break;
      }
      if ( (unsigned int)++v11 >= 0xA )
      {
        return v10;
      }
    }
    v10 ^= _EDX;
  }
  return v10;
}
