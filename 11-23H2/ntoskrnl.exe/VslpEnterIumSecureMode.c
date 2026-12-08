/*
 * XREFs of VslpEnterIumSecureMode
 * Callers:
 *     DbgkCopyProcessDebugPort
 *     ExCreatePool
 *     ExpSecurePoolDestroy
 *     HvlNotifyDebugDeviceAvailable
 *     HvlPrepareForRootCrashdump
 *     HvlPrepareForSecureHibernate
 *     HvlResumeFromRootCrashdump
 *     KeBalanceSetManager
 *     KeCopyPrivilegedPage
 *     KeRebootSystemForRecovery
 *     KeRequestTerminationThread
 *     KeSetPagePrivilege
 *     KeUnsecureProcess
 *     MiApplyBootLoadedDriversFixups
 *     MiApplyFunctionOverrideToBootDrivers
 *     MiApplyImportOptimizationToBootDrivers
 *     MiApplyRetpolineFixupsToKernelAndHal
 *     MiCreateSlabAllocationsFromLoaderBlock
 *     MiFlushEntireTbDueToAttributeChange
 *     MiMarkKernelImageCfgBits
 *     MiProtectDriverSectionPte
 *     MiWaitForFreePage
 *     MmProtectDriverSection
 *     MmWriteSystemImageTracepoint
 *     NtDebugActiveProcess
 *     NtQueryInformationProcess
 *     NtRemoveProcessDebug
 *     PipUnprotectDevice
 *     PsInitializeSyscallProviders
 *     PspDestroySyscallProvider
 *     PspIumWorker
 *     PspSecureThreadStartup
 *     PsRegisterSyscallProvider
 *     PsRundownVsmEnclave
 *     PsTerminateVsmEnclave
 *     VslAbortLiveDump
 *     VslAccessPciDevice
 *     VslAllocateKernelShadowStack
 *     VslAllocateSecureHibernateResources
 *     VslApplyDynamicRelocations
 *     VslApplyHotPatch
 *     VslApplySecureImageFixups
 *     VslBindNtIum
 *     VslCallEnclave
 *     VslCapturePgoData
 *     VslCaptureSecureImageIat
 *     VslCloseSecureHandle
 *     VslCollectLiveDumpInSk
 *     VslCompleteSecureDriverLoad
 *     VslConfigureDynamicMemory
 *     VslConfigureSecureAtsDevice
 *     VslConnectSwInterrupt
 *     VslCreateEnclave
 *     VslCreateSecureAllocation
 *     VslCreateSecureImageSection
 *     VslCreateSecureProcess
 *     VslCreateSecureSection
 *     VslCreateSecureThread
 *     VslDebugProtectSecureProcessMemory
 *     VslDebugReadWriteSecureProcess
 *     VslDeleteSecureSection
 *     VslDetermineHotPatchType
 *     VslDetermineHotPatchUndoTableSize
 *     VslEnableKernelCfgTarget
 *     VslEnableOnDemandDebugWithResponse
 *     VslEndSecurePageIteration
 *     VslExchangeEntropy
 *     VslFastFlushSecureRangeList
 *     VslFillSecureAllocation
 *     VslFinalizeLiveDumpInSk
 *     VslFinalizeSecureImageHash
 *     VslFinishSecureImageValidation
 *     VslFinishStartSecureProcessor
 *     VslFlushSecureAddressSpace
 *     VslFreeKernelShadowStack
 *     VslFreeSecureHibernateResources
 *     VslFreeSecureImageIat
 *     VslGetEtwDebugId
 *     VslGetNestedPageProtectionFlags
 *     VslGetOnDemandDebugChallenge
 *     VslGetSecurePageList
 *     VslGetSecurePciDeviceAlternateFunctionNumberForVtl0Dma
 *     VslGetSecurePciDeviceBootConfiguration
 *     VslGetSecurePciEnabled
 *     VslGetSecurePebAddress
 *     VslGetSecureSpeculationControlInformation
 *     VslGetSecureTebAddress
 *     VslGetSetSecureContext
 *     VslInitFunctionOverrideCapabilities
 *     VslInitializeEnclave
 *     VslInitializeSecureKernelCfg
 *     VslInitializeSecurePool
 *     VslInitializeSecureProcess
 *     VslIsEncryptionKeyAvailable
 *     VslIsTrustletRunning
 *     VslIumEfiRuntimeService
 *     VslIumEtwEnableCallback
 *     VslKernelShadowStackAssist
 *     VslLiveDumpQuerySecondaryDataSize
 *     VslLoadEnclaveData
 *     VslLoadEnclaveModule
 *     VslMakeCodeCatalog
 *     VslMakeProtectedPageExecutable
 *     VslMakeProtectedPageWritable
 *     VslNotifyShutdown
 *     VslObtainHotPatchUndoTable
 *     VslpAddLiveDumpBufferChunk
 *     VslpConnectedStandbyPoCallback
 *     VslpConnectedStandbyWnfCallback
 *     VslpIumPhase0Initialize
 *     VslpIumPhase4Initialize
 *     VslpKsrEnterIumSecureMode
 *     VslpLiveDumpStart
 *     VslPrepareDriverForPatch
 *     VslPrepareSecureImageRelocations
 *     VslProvisionDumpEncryption
 *     VslpSetupLiveDumpBuffer
 *     VslPublishSyscallProviderServiceTables
 *     VslQuerySecureDevice
 *     VslQuerySecureKernelProfileInformation
 *     VslQueryVirtualMemory
 *     VslReapplyBootIndirectPatches
 *     VslReapplyImportOptimizationForDriverVerifier
 *     VslRegisterBootDrivers
 *     VslRegisterLogPages
 *     VslRegisterSecureSystemDlls
 *     VslRegisterSecureSystemProcess
 *     VslRegisterSyscallProviderServiceTableMetadata
 *     VslRelaxQuotas
 *     VslRelocateImage
 *     VslReportBugCheckProgress
 *     VslReserveProtectedPages
 *     VslResetKernelShadowStack
 *     VslRetrieveMailbox
 *     VslRevertHotPatch
 *     VslRundownSecureProcess
 *     VslSecurePoolAllocate
 *     VslSecurePoolFree
 *     VslSecurePoolUpdate
 *     VslSendDebugAttachNotifications
 *     VslSetCodeIntegrityPolicy
 *     VslSetPlaceholderPages
 *     VslSetupLiveDumpBufferInSk
 *     VslSlowFlushSecureRangeList
 *     VslStartSecurePageIteration
 *     VslStartSecureProcessor
 *     VslSvcEnterIumSecureMode
 *     VslTerminateSecureServices
 *     VslTerminateSecureThread
 *     VslTestRoutine
 *     VslTransferSecureImageVersionResource
 *     VslTransformDumpKey
 *     VslUpdateFreezeTimeBias
 *     VslValidateDynamicCodePages
 *     VslValidateSecureImagePages
 *     VslVerifyPage
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     HvlQueryVsmConnection
 *     HvlSwitchToVsmVtl1
 *     KeAreInterruptsEnabled
 *     KeLeaveCriticalRegionThread
 *     KeReleaseSemaphoreEx
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     PsDispatchIumService
 *     VslpDispatchIumSyscall
 */

__int64 __fastcall VslpEnterIumSecureMode(unsigned __int8 a1, __int16 a2, int a3, ULONGLONG a4)
{
  bool v4; // si
  __int16 v5; // r14
  char v8; // r13
  unsigned __int8 CurrentIrql; // r15
  __int16 v10; // dx
  int v11; // ecx
  __int64 v12; // r9
  __int32 v13; // edi
  __int32 v14; // eax
  char v15; // si
  __int16 v16; // di
  _DWORD *SchedulerAssist; // r9
  __int64 v19; // rdx
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int8 v21; // al
  unsigned int SecureThreadCookie; // ecx
  NTSTATUS v23; // esi
  char v24; // r13
  _QWORD *v25; // r9
  char v26; // al
  __int64 v27; // rdx
  char PreviousMode; // si
  unsigned __int8 v29; // al
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *v31; // rdx
  bool v32; // zf
  unsigned __int8 v33; // al
  struct _KPRCB *v34; // r9
  _DWORD *v35; // r8
  int v36; // eax
  char v37; // [rsp+38h] [rbp-49h]
  int v39; // [rsp+3Ch] [rbp-45h]
  char v40; // [rsp+40h] [rbp-41h]
  _WORD v41[2]; // [rsp+48h] [rbp-39h] BYREF
  _WORD v42[2]; // [rsp+4Ch] [rbp-35h] BYREF
  _WORD v43[2]; // [rsp+50h] [rbp-31h] BYREF
  _WORD v44[2]; // [rsp+54h] [rbp-2Dh] BYREF
  int v45; // [rsp+58h] [rbp-29h]
  __int64 v46; // [rsp+60h] [rbp-21h]
  _WORD *v47; // [rsp+68h] [rbp-19h] BYREF
  int v48; // [rsp+70h] [rbp-11h]
  int v49; // [rsp+74h] [rbp-Dh]
  _WORD *v50; // [rsp+78h] [rbp-9h] BYREF
  int v51; // [rsp+80h] [rbp-1h]
  int v52; // [rsp+84h] [rbp+3h]
  _QWORD v53[2]; // [rsp+88h] [rbp+7h] BYREF
  _QWORD v54[2]; // [rsp+98h] [rbp+17h] BYREF

  v4 = 0;
  v5 = a1;
  v39 = a3;
  v40 = 0;
  v37 = 0;
  v8 = 0;
  CurrentIrql = 15;
  if ( !HvlQueryVsmConnection(0LL) )
  {
    return 3221225629LL;
  }
  v13 = v11 + 1;
  if ( v10 == 271 && (_BYTE)v5 == 2 )
  {
    v14 = _InterlockedExchange(&VslpVsmTerminated, v13);
  }
  else
  {
    v14 = VslpVsmTerminated;
  }
  if ( v14 )
  {
    return 3221225629LL;
  }
  *(_BYTE *)v12 = v5;
  *(_WORD *)(v12 + 2) = v10;
  v46 = *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime;
  if ( (unsigned __int8)v5 > 2u )
  {
    if ( (BYTE4(xmmword_140D1EAD0) & 8) != 0 )
    {
      v49 &= v11;
      v41[0] = v5;
      v41[1] = v10;
      v15 = v11 + 1;
      v16 = v5;
      v47 = v41;
      v48 = 4;
      EtwTraceKernelEvent((__int64)&v47, 1u, 0xA0000008, 1353, 4200706);
    }
    else
    {
      v16 = v5;
      v15 = 0;
    }
    HvlSwitchToVsmVtl1(0LL, (__int64 *)a4, (unsigned int)v46);
    if ( v15 )
    {
      v52 = 0;
      v42[1] = a2;
      v42[0] = v16;
      v50 = v42;
      v51 = 4;
      EtwTraceKernelEvent((__int64)&v50, 1u, 0xA0000008, 1354, 4200706);
    }
    if ( *(char *)(a4 + 1) < 0 )
    {
      __debugbreak();
      *(_BYTE *)(a4 + 1) &= ~0x80u;
    }
    return 0LL;
  }
  if ( !KeAreInterruptsEnabled() )
  {
    if ( VslVsmEnabled )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        if ( ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v13) != 0 && CurrentIrql <= 0xFu )
        {
          SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
          if ( CurrentIrql == 15 )
          {
            LODWORD(v19) = 0x8000;
          }
          else
          {
            v19 = (-1LL << ((unsigned __int8)v13 + CurrentIrql)) & 0xFFFC;
          }
          SchedulerAssist[5] |= v19;
        }
      }
    }
  }
  CurrentThread = KeGetCurrentThread();
  v21 = KeGetCurrentIrql();
  if ( (_BYTE)v5 == 1 )
  {
    *(_DWORD *)(a4 + 4) = a3;
  }
  else
  {
    if ( a3 )
    {
      *(_DWORD *)(a4 + 4) = a3;
    }
    else if ( v21 < 2u )
    {
      SecureThreadCookie = CurrentThread->SecureThreadCookie;
      if ( SecureThreadCookie )
      {
        v39 = CurrentThread->SecureThreadCookie;
        *(_DWORD *)(a4 + 4) = SecureThreadCookie;
      }
      else
      {
        *(_DWORD *)(a4 + 4) = 0;
        if ( VslVsmEnabled )
        {
          v8 = 1;
        }
      }
    }
    else
    {
      *(_DWORD *)(a4 + 4) = 0;
      v39 = 1;
    }
    v4 = CurrentThread->SecureThreadCookie == 0;
    v40 = v4;
  }
  if ( v21 == 1 )
  {
    v40 = 1;
LABEL_41:
    --CurrentThread->KernelApcDisable;
    goto LABEL_42;
  }
  if ( v21 < 2u )
  {
    if ( v4 )
    {
      goto LABEL_41;
    }
  }
  else
  {
    v40 = 0;
  }
LABEL_42:
  if ( !v8 )
  {
    goto LABEL_45;
  }
  v23 = KeWaitForSingleObject(&VslpIumThreadSemaphore, Executive, 0, 0, 0LL);
  if ( v23 < 0 )
  {
    goto LABEL_82;
  }
  v37 = 1;
  while ( 1 )
  {
LABEL_45:
    if ( (BYTE4(xmmword_140D1EAD0) & 8) != 0 )
    {
      v43[1] = a2;
      v43[0] = v5;
      v53[0] = v43;
      v53[1] = 4LL;
      v24 = 1;
      EtwTraceKernelEvent((__int64)v53, 1u, 0xA0000008, 1353, 4200706);
    }
    else
    {
      v24 = 0;
    }
    HvlSwitchToVsmVtl1(0LL, (__int64 *)a4, (unsigned int)v46);
    v25 = (_QWORD *)(a4 + 8);
    v23 = *(_DWORD *)(a4 + 8);
    if ( v24 )
    {
      v44[1] = a2;
      v44[0] = v5;
      v54[0] = v44;
      v54[1] = 4LL;
      EtwTraceKernelEvent((__int64)v54, 1u, 0xA0000008, 1354, 4200706);
      v25 = (_QWORD *)(a4 + 8);
    }
    v26 = *(_BYTE *)(a4 + 1);
    if ( v26 < 0 )
    {
      __debugbreak();
      *(_BYTE *)(a4 + 1) &= ~0x80u;
      v26 = *(_BYTE *)(a4 + 1);
    }
    if ( v26 == 6 )
    {
      break;
    }
    if ( v26 == 1 )
    {
      goto LABEL_80;
    }
    if ( (_BYTE)v5 == 1 )
    {
      CurrentThread->SecureThreadCookie = *(_DWORD *)(a4 + 4);
    }
    else if ( !v39 )
    {
      CurrentThread->SecureThreadCookie = *(_DWORD *)(a4 + 4);
    }
    v27 = *(unsigned __int8 *)(a4 + 1);
    switch ( *(_BYTE *)(a4 + 1) )
    {
      case 0:
LABEL_62:
        PsDispatchIumService(a4, v27, 0LL, (__int64)v25);
        break;
      case 2:
        if ( !CurrentThread->PreviousMode )
        {
          *v25 = -1073741776LL;
          break;
        }
LABEL_69:
        if ( *(unsigned __int16 *)(a4 + 2) < (unsigned int)xmmword_140E018D0 )
        {
          PreviousMode = CurrentThread->PreviousMode;
          if ( (_BYTE)v27 == 3 )
          {
            CurrentThread->PreviousMode = 0;
          }
          *(_QWORD *)(a4 + 8) = (int)VslpDispatchIumSyscall(
                                       (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))(KeServiceDescriptorTable
                                                                                              + (*(int *)(KeServiceDescriptorTable + 4LL * *(unsigned __int16 *)(a4 + 2)) >> 4)),
                                       v25,
                                       *(_BYTE *)(KeServiceDescriptorTable + 4LL * *(unsigned __int16 *)(a4 + 2)) & 0xF);
          CurrentThread->PreviousMode = PreviousMode;
        }
        else
        {
          *v25 = -1073741796LL;
        }
        break;
      case 3:
        goto LABEL_69;
      case 5:
        goto LABEL_62;
    }
    if ( !v39 && (_BYTE)v5 != 1 )
    {
      CurrentThread->SecureThreadCookie = 0;
    }
    *(_BYTE *)a4 = 0;
    *(_WORD *)(a4 + 2) = 0;
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v29 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v29 - 2) <= 0xDu )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v31 = CurrentPrcb->SchedulerAssist;
      v32 = (v31[5] & 0xFFFF0001) == 0;
      v31[5] &= 0xFFFF0001;
      if ( v32 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(0LL);
LABEL_80:
  if ( v37 )
  {
    v45 = 0;
    KeReleaseSemaphoreEx((_KSEMAPHORE *)&VslpIumThreadSemaphore, 0, 1);
  }
LABEL_82:
  if ( v40 )
  {
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  if ( CurrentIrql != 15 )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      v33 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && CurrentIrql <= 0xFu && v33 >= 2u )
      {
        v34 = KeGetCurrentPrcb();
        v35 = v34->SchedulerAssist;
        v36 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v32 = (v36 & v35[5]) == 0;
        v35[5] &= v36;
        if ( v32 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v34);
        }
      }
    }
    __writecr8(CurrentIrql);
  }
  return (unsigned int)v23;
}
