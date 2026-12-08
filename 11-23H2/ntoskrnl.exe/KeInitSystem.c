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

char __fastcall KeInitSystem(int a1)
{
  struct _KPRCB *v1; // r10
  unsigned __int64 v2; // rdx
  __int64 v3; // r10
  __int64 v4; // r10
  int v5; // eax
  ULONG ActiveProcessorCount; // r14d
  int v7; // ecx
  unsigned int v8; // eax
  ULONG v9; // edi
  __int64 *v10; // rsi
  __int64 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 *v19; // rdx
  int v20; // r8d
  int v21; // eax
  int v23; // r9d
  _QWORD *Pool2; // rax
  __int64 v25; // rcx
  unsigned __int8 CurrentIrql; // si
  _DWORD *SchedulerAssist; // r9
  int v28; // eax
  unsigned __int8 v29; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v31; // r8
  int v32; // eax
  bool v33; // zf
  int v34; // [rsp+38h] [rbp-19h] BYREF
  __int64 v35; // [rsp+40h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v36; // [rsp+48h] [rbp-9h] BYREF
  int *v37; // [rsp+68h] [rbp+17h]
  __int64 v38; // [rsp+70h] [rbp+1Fh]
  __int64 *v39; // [rsp+78h] [rbp+27h]
  __int64 v40; // [rsp+80h] [rbp+2Fh]

  if ( a1 )
  {
    if ( a1 != 1 )
    {
      if ( a1 == 2 )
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
          v34 = v23;
          v37 = &v34;
          v39 = &v35;
          v38 = 4LL;
          v35 = 0x1000000LL;
          v40 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140C02F60,
            (unsigned __int8 *)&dword_14003AA14,
            0LL,
            0LL,
            4u,
            &v36);
        }
        KiIntSteerInit(2);
      }
      else if ( a1 == 3 )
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
        if ( KiForceBugcheckForDpcWatchdog || !HviIsAnyHypervisorPresent() )
        {
          KeEnableWatchdogTimeout = 1;
        }
        v35 = 0LL;
        v34 = 0;
        if ( (HvlpFlags & 0x100000) != 0 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x4A0uLL, 'HPeK');
          KiEpfHashTable = (__int64)Pool2;
          if ( Pool2 )
          {
            v25 = 37LL;
            do
            {
              Pool2[1] = Pool2;
              *Pool2 = Pool2;
              Pool2[2] = 0LL;
              *((_DWORD *)Pool2 + 6) = 0;
              Pool2 += 4;
              --v25;
            }
            while ( v25 );
            LODWORD(KiEpfCompletionDpc) = 275;
            qword_140C417D8 = (__int64)KiEpfCompletionDpcRoutine;
            qword_140C417E0 = 0LL;
            qword_140C417F8 = 0LL;
            qword_140C417D0 = 0LL;
            if ( (int)HvlSetupPhysicalFaultNotificationQueue(&v35, &v34) >= 0 )
            {
              KiEpfCompletionQueueSize = (unsigned int)(v34 - 16) >> 3;
              KiEpfCompletionQueue = v35;
              CurrentIrql = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
              {
                SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
                v28 = 4;
                if ( CurrentIrql != 2 )
                {
                  v28 = (-1LL << (CurrentIrql + 1)) & 4;
                }
                SchedulerAssist[5] |= v28;
              }
              KiEpfDrainCompletionQueue();
              if ( (_DWORD)KiIrqlFlags )
              {
                v29 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && CurrentIrql <= 0xFu && v29 >= 2u )
                {
                  CurrentPrcb = KeGetCurrentPrcb();
                  v31 = CurrentPrcb->SchedulerAssist;
                  v32 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
                  v33 = (v32 & v31[5]) == 0;
                  v31[5] &= v32;
                  if ( v33 )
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
    if ( !KiForceBugcheckForDpcWatchdog && HviIsAnyHypervisorPresent() )
    {
      if ( !HvlHypervisorConnected || (HvlEnlightenments & 0x20) != 0 )
      {
        v7 = 1;
        KeDpcWatchdogPeriodMs = 0;
        KeDpcTimeoutMs = 0;
        KeDpcSoftTimeoutMs = 0;
        KeDpcCumulativeSoftTimeoutMs = 0;
        KeDpcWatchdogProfileCumulativeDpcThresholdMs = 0;
        KeDpcWatchdogProfileSingleDpcThresholdMs = 0;
      }
      else
      {
        v7 = 0;
      }
      KeRelaxTimingConstraints(v7);
    }
    KiInitDpcThresholds();
    if ( ViVerifierEnabled )
    {
      v8 = KeVerifierDpcScalingFactor;
      if ( !KeVerifierDpcScalingFactor )
      {
        v8 = 1;
        KeVerifierDpcScalingFactor = 1;
      }
      if ( v8 > 0x64 )
      {
        KeVerifierDpcScalingFactor = 100;
      }
      KiApplyDpcVerificationScaleSettings();
    }
    v9 = 0;
    if ( ActiveProcessorCount )
    {
      v10 = KiProcessorBlock;
      while ( 1 )
      {
        v11 = *v10;
        KiInitializeProcessor(*v10);
        if ( KeThreadDpcEnable )
        {
          if ( (int)KiStartDpcThread(v11) < 0 )
          {
            break;
          }
        }
        ++v9;
        ++v10;
        if ( v9 >= ActiveProcessorCount )
        {
          goto LABEL_27;
        }
      }
    }
    else
    {
LABEL_27:
      if ( KiComputeNumaCosts()
        && (int)KiComputeDispatchInterruptCost() >= 0
        && (int)KiInitializeDpcRuntimeHistoryHashTables() >= 0 )
      {
        if ( (_BYTE)KiKernelCetEnabled )
        {
          LOBYTE(KiKernelCetLogging) = 1;
          dword_140D1F230 = 10;
        }
        SymCryptInitEnvWindowsKernelmodeWin8_1nLater(6619136);
        KiIntSteerInit(1);
        KiInitSupervisorStateExtensionHost(v13, v12);
        if ( KiInitMachineDependent() )
        {
          v14 = *(unsigned int *)(KiProcessorBlock[0] + 68);
          v15 = v14 * (unsigned __int64)KeMaximumIncrement / 0xA;
          KiShortExecutionCycles = v15 / 0xF0;
          KiCyclesPerClockQuantum = v15 / 3;
          KiDirectQuantumTarget = v15 / 3;
          v16 = KiLongDpcRuntimeThreshold;
          KiLockQuantumTarget = 3 * KiCyclesPerClockQuantum;
          _BitScanReverse64(&v15, 6000000 * v14);
          KiFavoredCoreCycleTimeBits = v15;
          if ( (unsigned int)KiLongDpcRuntimeThreshold < 0x32 )
          {
            v16 = 50;
            KiLongDpcRuntimeThreshold = 50;
          }
          if ( (unsigned int)KiLongDpcQueueThreshold < 2 )
          {
            KiLongDpcQueueThreshold = 2;
          }
          v17 = *(unsigned int *)(KiProcessorBlock[0] + 68);
          KiLongDpcRuntimeThresholdCycles = v16 * *(_DWORD *)(KiProcessorBlock[0] + 68);
          qword_140D1D368 = v17 * (unsigned int)dword_140D1D364;
          qword_140D1D378 = *(unsigned int *)(KiProcessorBlock[0] + 68)
                          * (unsigned __int64)(unsigned int)dword_140D1D370;
          if ( KdpBootedNodebug )
          {
            v18 = KiWaitNever;
            v19 = (__int64 *)&KdDebuggerDataBlock;
            KdpDataBlockEncoded = 1;
            v20 = 116;
            do
            {
              *v19 = v18 ^ __ROR8__((unsigned __int64)&KdpDataBlockEncoded ^ _byteswap_uint64(KiWaitAlways ^ *v19), v18);
              ++v19;
              --v20;
            }
            while ( v20 );
          }
          v21 = KeExpandKernelStackAndCalloutInternal((void (*)(void))KiVerifyScopesExecute, 0LL, 0xC000uLL, 2, 0LL);
          if ( v21 < 0 )
          {
            KeBugCheckEx(0x32u, v21, 0x5356694BuLL, 0LL, 0LL);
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
  v1 = KeGetCurrentPrcb();
  if ( (KeFeatureBits2 & 0x8000) != 0 && KiDisableTsx && (v1->MsrIa32TsxCtrl & 3) != 3 )
  {
    v2 = v1->MsrIa32TsxCtrl | 3;
    v1->MsrIa32TsxCtrl = v2;
    __writemsr(0x122u, v2);
  }
  KiTsxSupported = KiDetectTsx();
  KeInitializeSchedulerAssist(v3);
  KeInitializeCatRegisters();
  v5 = KeInitializeTimerTable(v4);
  if ( v5 < 0 )
  {
    KeBugCheckEx(0x31u, v5, 1uLL, 0LL, 0LL);
  }
  return 1;
}
