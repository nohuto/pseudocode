/*
 * XREFs of KeInitSystem
 * Callers:
 *     InitBootProcessor
 *     IoInitSystemPreDrivers
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExReleaseFastMutexUnsafe
 *     Feature_SchedulerAggressiveForegroundBoost__private_ReportDeviceUsage
 *     Feature_SchedulerRemoveForegroundBoostDecay__private_ReportDeviceUsage
 *     HviIsAnyHypervisorPresent
 *     HvlSetupPhysicalFaultNotificationQueue
 *     KeBugCheckEx
 *     KeExpandKernelStackAndCalloutInternal
 *     KeFreeInitializationCode
 *     KeInitializeCatRegisters
 *     KeInitializeSchedulerAssist
 *     KeInitializeTimerTable
 *     KeQueryActiveProcessorCountEx
 *     KeRelaxTimingConstraints
 *     KiApplyDpcVerificationScaleSettings
 *     KiComputeDispatchInterruptCost
 *     KiComputeNumaCosts
 *     KiDetectTsx
 *     KiEpfDrainCompletionQueue
 *     KiInitDpcThresholds
 *     KiInitDynamicTraceSupport
 *     KiInitializeDpcRuntimeHistoryHashTables
 *     KiInitializeIdealProcessorRebalancer
 *     KiInitializeNormalPriorityAntiStarvationPolicies
 *     KiInitializeProcessor
 *     KiInitializeReservedCpuSets
 *     KiInitMachineDependent
 *     KiInitSupervisorStateExtensionHost
 *     KiIntSteerInit
 *     KiRemoveSystemWorkPriorityKick
 *     KiStartDpcThread
 *     MmFreeLoaderBlock
 *     SymCryptInitEnvWindowsKernelmodeWin8_1nLater
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

char __fastcall KeInitSystem(__int64 a1, __int64 MsrIa32TsxCtrl)
{
  struct _KPRCB *v2; // r10
  unsigned __int64 v3; // rdx
  unsigned int v4; // eax
  __int64 v5; // r10
  __int64 v6; // rcx
  __int64 v7; // r10
  int v8; // eax
  ULONG ActiveProcessorCount; // r14d
  int v10; // ecx
  unsigned int v11; // eax
  ULONG v12; // edi
  __int64 *v13; // rsi
  __int64 v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned __int64 v20; // rcx
  int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 *v24; // rdx
  int v25; // r8d
  int v26; // eax
  int v28; // r9d
  __int64 v29; // rdx
  __int64 v30; // rcx
  _QWORD *Pool2; // rax
  __int64 v32; // rcx
  unsigned __int8 CurrentIrql; // si
  _DWORD *SchedulerAssist; // r9
  int v35; // eax
  unsigned __int8 v36; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v38; // r8
  int v39; // eax
  bool v40; // zf
  int v41; // [rsp+38h] [rbp-19h] BYREF
  __int64 v42; // [rsp+40h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v43; // [rsp+48h] [rbp-9h] BYREF
  int *v44; // [rsp+68h] [rbp+17h]
  __int64 v45; // [rsp+70h] [rbp+1Fh]
  __int64 *v46; // [rsp+78h] [rbp+27h]
  __int64 v47; // [rsp+80h] [rbp+2Fh]

  if ( (_DWORD)a1 )
  {
    if ( (_DWORD)a1 != 1 )
    {
      if ( (_DWORD)a1 == 2 )
      {
        TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
          (char *)&dword_140C02F60,
          (__int64)KiTraceLogControlCallback,
          (__int64)&dword_140C02F60);
        TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140C02F98, 0LL, 0LL);
        if ( KiDisablePointerParameterAlignmentValidation
          && (unsigned int)dword_140C02F60 > 5
          && tlgKeywordOn((__int64)&dword_140C02F60, 0x400000000000LL) )
        {
          v41 = v28;
          v44 = &v41;
          v46 = &v42;
          v45 = 4LL;
          v42 = 0x1000000LL;
          v47 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140C02F60,
            (unsigned __int8 *)&dword_14003AA14,
            0LL,
            0LL,
            4u,
            &v43);
        }
        KiIntSteerInit(2);
      }
      else if ( (_DWORD)a1 == 3 )
      {
        KiInitializeReservedCpuSets();
      }
      else
      {
        ExAcquireFastMutexUnsafe(&KiDynamicProcessorLock);
        MmFreeLoaderBlock();
        KeLoaderBlock_0 = 0LL;
        ExReleaseFastMutexUnsafe(&KiDynamicProcessorLock);
        Feature_SchedulerAggressiveForegroundBoost__private_ReportDeviceUsage();
        KiForegroundBoostTicks = 1;
        if ( KiSchedulerForegroundBoostDecayPolicy != 1 )
        {
          Feature_SchedulerRemoveForegroundBoostDecay__private_ReportDeviceUsage();
          KiVelocityFlags |= 0x8000u;
        }
        KiInitializeNormalPriorityAntiStarvationPolicies();
        if ( KiForceBugcheckForDpcWatchdog || !(unsigned __int8)HviIsAnyHypervisorPresent(v30, v29) )
        {
          KeEnableWatchdogTimeout = 1;
        }
        v42 = 0LL;
        v41 = 0;
        if ( (HvlpFlags & 0x100000) != 0 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x4A0uLL, 'HPeK');
          KiEpfHashTable = (__int64)Pool2;
          if ( Pool2 )
          {
            v32 = 37LL;
            do
            {
              Pool2[1] = Pool2;
              *Pool2 = Pool2;
              Pool2[2] = 0LL;
              *((_DWORD *)Pool2 + 6) = 0;
              Pool2 += 4;
              --v32;
            }
            while ( v32 );
            LODWORD(KiEpfCompletionDpc) = 275;
            qword_140C417D8 = (__int64)KiEpfCompletionDpcRoutine;
            qword_140C417E0 = 0LL;
            qword_140C417F8 = 0LL;
            qword_140C417D0 = 0LL;
            if ( (int)HvlSetupPhysicalFaultNotificationQueue(&v42, &v41) >= 0 )
            {
              KiEpfCompletionQueueSize = (unsigned int)(v41 - 16) >> 3;
              KiEpfCompletionQueue = v42;
              CurrentIrql = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
              {
                SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
                v35 = 4;
                if ( CurrentIrql != 2 )
                {
                  v35 = (-1LL << (CurrentIrql + 1)) & 4;
                }
                SchedulerAssist[5] |= v35;
              }
              KiEpfDrainCompletionQueue();
              if ( (_DWORD)KiIrqlFlags )
              {
                v36 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v36 <= 0xFu && CurrentIrql <= 0xFu && v36 >= 2u )
                {
                  CurrentPrcb = KeGetCurrentPrcb();
                  v38 = CurrentPrcb->SchedulerAssist;
                  v39 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
                  v40 = (v39 & v38[5]) == 0;
                  v38[5] &= v39;
                  if ( v40 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                  }
                }
              }
              __writecr8(CurrentIrql);
            }
          }
        }
        KeFreeInitializationCode();
      }
      return 1;
    }
    KiInitDynamicTraceSupport();
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    KiDpcWatchdogConfigurationLock = 0LL;
    KiClockKeepAliveCycle = (ActiveProcessorCount + (KeMaximumIncrement + 29999999) / KeMaximumIncrement - 1)
                          / ActiveProcessorCount;
    if ( !KiForceBugcheckForDpcWatchdog
      && (unsigned __int8)HviIsAnyHypervisorPresent(
                            KeMaximumIncrement,
                            (ActiveProcessorCount + (KeMaximumIncrement + 29999999) / KeMaximumIncrement - 1)
                          % ActiveProcessorCount) )
    {
      if ( !HvlHypervisorConnected || (HvlEnlightenments & 0x20) != 0 )
      {
        v10 = 1;
        KeDpcWatchdogPeriodMs = 0;
        KeDpcTimeoutMs = 0;
        KeDpcSoftTimeoutMs = 0;
        KeDpcCumulativeSoftTimeoutMs = 0;
        KeDpcWatchdogProfileCumulativeDpcThresholdMs = 0;
        KeDpcWatchdogProfileSingleDpcThresholdMs = 0;
      }
      else
      {
        v10 = 0;
      }
      KeRelaxTimingConstraints(v10);
    }
    KiInitDpcThresholds();
    if ( ViVerifierEnabled )
    {
      v11 = KeVerifierDpcScalingFactor;
      if ( !KeVerifierDpcScalingFactor )
      {
        v11 = 1;
        KeVerifierDpcScalingFactor = 1;
      }
      if ( v11 > 0x64 )
      {
        KeVerifierDpcScalingFactor = 100;
      }
      KiApplyDpcVerificationScaleSettings();
    }
    v12 = 0;
    if ( ActiveProcessorCount )
    {
      v13 = KiProcessorBlock;
      while ( 1 )
      {
        v14 = *v13;
        KiInitializeProcessor(*v13);
        if ( KeThreadDpcEnable )
        {
          if ( (int)KiStartDpcThread(v14) < 0 )
          {
            break;
          }
        }
        ++v12;
        ++v13;
        if ( v12 >= ActiveProcessorCount )
        {
          goto LABEL_27;
        }
      }
    }
    else
    {
LABEL_27:
      if ( KiComputeNumaCosts()
        && (int)KiComputeDispatchInterruptCost(v16, v15) >= 0
        && (int)KiInitializeDpcRuntimeHistoryHashTables() >= 0 )
      {
        if ( (_BYTE)KiKernelCetEnabled )
        {
          LOBYTE(KiKernelCetLogging) = 1;
          dword_140D1F230 = 10;
        }
        SymCryptInitEnvWindowsKernelmodeWin8_1nLater(6619136);
        KiIntSteerInit(1);
        KiInitSupervisorStateExtensionHost(v18, v17);
        if ( KiInitMachineDependent() )
        {
          v19 = *(unsigned int *)(KiProcessorBlock[0] + 68);
          v20 = v19 * (unsigned __int64)KeMaximumIncrement / 0xA;
          KiShortExecutionCycles = v20 / 0xF0;
          KiCyclesPerClockQuantum = v20 / 3;
          KiDirectQuantumTarget = v20 / 3;
          v21 = KiLongDpcRuntimeThreshold;
          KiLockQuantumTarget = 3 * KiCyclesPerClockQuantum;
          _BitScanReverse64(&v20, 6000000 * v19);
          KiFavoredCoreCycleTimeBits = v20;
          if ( (unsigned int)KiLongDpcRuntimeThreshold < 0x32 )
          {
            v21 = 50;
            KiLongDpcRuntimeThreshold = 50;
          }
          if ( (unsigned int)KiLongDpcQueueThreshold < 2 )
          {
            KiLongDpcQueueThreshold = 2;
          }
          v22 = *(unsigned int *)(KiProcessorBlock[0] + 68);
          KiLongDpcRuntimeThresholdCycles = v21 * *(_DWORD *)(KiProcessorBlock[0] + 68);
          qword_140D1D368 = v22 * (unsigned int)dword_140D1D364;
          qword_140D1D378 = *(unsigned int *)(KiProcessorBlock[0] + 68)
                          * (unsigned __int64)(unsigned int)dword_140D1D370;
          if ( KdpBootedNodebug )
          {
            v23 = KiWaitNever;
            v24 = (__int64 *)&KdDebuggerDataBlock;
            KdpDataBlockEncoded = 1;
            v25 = 116;
            do
            {
              *v24 = v23 ^ __ROR8__((unsigned __int64)&KdpDataBlockEncoded ^ _byteswap_uint64(KiWaitAlways ^ *v24), v23);
              ++v24;
              --v25;
            }
            while ( v25 );
          }
          v26 = KeExpandKernelStackAndCalloutInternal((void (*)(void))KiVerifyScopesExecute, 0LL, 0xC000uLL, 2, 0LL);
          if ( v26 < 0 )
          {
            KeBugCheckEx(0x32u, v26, 0x5356694BuLL, 0LL, 0LL);
          }
          KiInitializeIdealProcessorRebalancer();
          LODWORD(KiPristineTriageDumpSize) = 268288;
          qword_140C41498 = (__int64)KiPristineTriageDumpAllocationWorker;
          LODWORD(KiPristineTriageDumpAllocationDpc) = 275;
          qword_140C414A0 = 0LL;
          qword_140C414B8 = 0LL;
          qword_140C41490 = 0LL;
          return 1;
        }
      }
    }
    return 0;
  }
  v2 = KeGetCurrentPrcb();
  if ( (KeFeatureBits2 & 0x8000) != 0 )
  {
    if ( KiDisableTsx )
    {
      MsrIa32TsxCtrl = v2->MsrIa32TsxCtrl;
      if ( (MsrIa32TsxCtrl & 3) != 3 )
      {
        v3 = MsrIa32TsxCtrl | 3;
        a1 = 290LL;
        v2->MsrIa32TsxCtrl = v3;
        v4 = v3;
        MsrIa32TsxCtrl = HIDWORD(v3);
        __writemsr(0x122u, __PAIR64__(MsrIa32TsxCtrl, v4));
      }
    }
  }
  KiTsxSupported = KiDetectTsx(a1, MsrIa32TsxCtrl);
  KeInitializeSchedulerAssist(v5);
  KeInitializeCatRegisters(v6);
  v8 = KeInitializeTimerTable(v7);
  if ( v8 < 0 )
  {
    KeBugCheckEx(0x31u, v8, 1uLL, 0LL, 0LL);
  }
  return 1;
}
