/*
 * XREFs of EtwpInitialize
 * Callers:
 *     EtwInitialize
 * Callees:
 *     _guard_dispatch_icall
 *     EtwInitializeProcessor
 *     EtwInitializeProcessorActivityId
 *     EtwpFixBootLoggers
 *     EtwpFixBootSystemTime
 *     EtwpGetCurrentSiloMaxLoggers
 *     EtwpInitializeBootTimeStamps
 *     EtwpInitializeCoverage
 *     EtwpInitializeCoverageSampler
 *     EtwpInitializeLastBranchTracing
 *     EtwpInitializePrivateSessionDemuxObject
 *     EtwpInitializeProcessorTrace
 *     EtwpInitializeProviderTraits
 *     EtwpInitializeRealTimeConnection
 *     EtwpInitializeRegistration
 *     EtwpInitializeSecurity
 *     EtwpInitializeSiloState
 *     EtwpInitializeStackLookasideList
 *     EtwpLoadMicroarchitecturalPmcs
 *     EtwpMapEnableFlags
 *     EtwpPreInitializeSiloState
 *     EtwpReadConfigParameters
 *     EtwpStartBootLogger
 *     EtwpTraceSystemInitialization
 *     EtwpUpdateFileInfoDriverState
 *     EtwRegister
 *     ExCreateCallback
 *     ExRegisterCallback
 *     KeBugCheck
 *     KeBugCheckEx
 *     KeGetPrcb
 *     KeRegisterBugCheckReasonCallback
 *     KiInitializeMutant
 *     KiInitializeTimer2
 *     PerfDiagInitialize
 *     RtlInitUnicodeString
 *     TlgRegisterAggregateProvider
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     WdipSemInitialize
 *     ZwUpdateWnfStateData
 */

void __fastcall EtwpInitialize(int a1, int a2, __int64 a3)
{
  char v5; // di
  unsigned int CurrentSiloMaxLoggers; // eax
  struct _KPRCB *CurrentPrcb; // rcx
  _QWORD **v8; // rbx
  _QWORD *i; // rdi
  unsigned int v10; // r14d
  int v11; // eax
  __int64 v12; // rcx
  _WORD *v13; // rdi
  unsigned int j; // edi
  struct _KPRCB *Prcb; // rax
  __int64 v16; // rsi
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  int v23; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v24; // [rsp+C0h] [rbp+40h] BYREF

  if ( !a3 || (v5 = 1, *(_QWORD *)(a3 + 8) == a3 + 8) )
  {
    v5 = 0;
  }
  if ( !a1 )
  {
    KiInitializeMutant(&EtwpGroupMaskMutex, 0, 1, 0);
    KiInitializeMutant(&EtwpCrimsonMaskMutex, 0, 1, 0);
    EtwpSecurityLock = 0LL;
    EtwpInitializeStackLookasideList();
    dword_140D1F3CC |= 0x880000u;
    EtwpBootDeferredGroupMask[0] |= 0x10000u;
    EtwpInitializeBootTimeStamps(v5);
    if ( !a3 || (CurrentSiloMaxLoggers = *(_DWORD *)a3) == 0 )
    {
      if ( a2 )
      {
        CurrentSiloMaxLoggers = EtwpGetCurrentSiloMaxLoggers();
      }
      else
      {
        CurrentSiloMaxLoggers = 80;
      }
    }
    if ( (int)EtwpPreInitializeSiloState(0LL, CurrentSiloMaxLoggers) < 0 )
    {
      KeBugCheck(0x11Du);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    EtwpHostSiloState = qword_140D49D20;
    EtwInitializeProcessor(CurrentPrcb);
    qword_140C0B4C8 = *(_QWORD *)(EtwpHostSiloState + 456);
    qword_140C0B4D0 = EtwpHostSiloState;
    if ( a3 )
    {
      v8 = (_QWORD **)(a3 + 8);
      for ( i = *v8; i != v8; i = (_QWORD *)*i )
      {
        EtwpStartBootLogger((__int64)i);
      }
    }
LABEL_16:
    ++EtwpBootPhase;
    return;
  }
  if ( a1 != 1 )
  {
    if ( a1 != 2 )
    {
      return;
    }
    EtwpUpdateFileInfoDriverState(PerfGlobalGroupMask, PerfGlobalGroupMask, 1, (__int64 *)EtwpHostSiloState, 0);
    goto LABEL_16;
  }
  v10 = KeNumberProcessors_0;
  if ( v5 )
  {
    EtwpFixBootSystemTime();
  }
  v11 = EtwpInitializeSecurity();
  if ( v11 < 0 )
  {
    KeBugCheckEx(0x11Du, 1uLL, v11, 0LL, 0LL);
  }
  EtwpFixBootLoggers();
  v12 = 9LL;
  v13 = (_WORD *)(MmWriteableSharedUserData + 896);
  while ( v12 )
  {
    *v13++ = 0;
    --v12;
  }
  for ( j = 0; j < v10; ++j )
  {
    Prcb = (struct _KPRCB *)KeGetPrcb(j);
    v16 = (__int64)Prcb;
    if ( !Prcb->EtwSupport )
    {
      v17 = EtwInitializeProcessor(Prcb);
      if ( v17 < 0 )
      {
        KeBugCheckEx(0x11Du, 2uLL, v17, j, 0LL);
      }
    }
    v18 = EtwInitializeProcessorActivityId(v16);
    if ( v18 < 0 )
    {
      KeBugCheckEx(0x11Du, 2uLL, v18, j, 0LL);
    }
  }
  EtwpReadConfigParameters();
  EtwpInitializeRegistration();
  EtwpInitializePrivateSessionDemuxObject();
  EtwpInitializeRealTimeConnection();
  EtwCPUSpeedInMHz = *(_DWORD *)(KeGetPrcb(0) + 68);
  EtwpInitializeLastBranchTracing();
  EtwpInitializeProcessorTrace(v20, v19);
  dword_140C31C90 = 0;
  EtwpAdjustBuffersWorkItem.WorkerRoutine = (void (__fastcall *)(void *))EtwpAdjustTraceBuffers;
  EtwpMdlTable = 0;
  qword_140C31C88 = 0LL;
  EtwpAdjustBuffersWorkItem.Parameter = &EtwpBufferAdjustmentActive;
  dword_140C31C84 = 12;
  EtwpBufferAdjustmentCount = 8;
  EtwpAdjustBuffersWorkItem.List.Flink = 0LL;
  word_140C324C2 = 0;
  KiInitializeTimer2((unsigned __int64)&EtwpMemInfoTimer, (__int64)EtwpLogMemInfoTimerCallback, 0LL, 8);
  EtwpInitializeProviderTraits();
  if ( !ExRegisterCallback((PCALLBACK_OBJECT)ExCbPowerState, (PCALLBACK_FUNCTION)EtwpPowerStateCallback, 0LL) )
  {
    goto LABEL_43;
  }
  v24 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( (int)KsrGetFirmwareInformation(&v24) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Callback\\SoftRestart");
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ExCreateCallback(&EtwpKsrCallbackObject, &ObjectAttributes, 0, 1u) >= 0 )
    {
      ExRegisterCallback(EtwpKsrCallbackObject, (PCALLBACK_FUNCTION)EtwpKsrCallback, 0LL);
    }
  }
  EtwpLoadMicroarchitecturalPmcs();
  EtwpSiloAllowedGroupMask |= 0x1600370Fu;
  dword_140D1EE94 |= 0x8206u;
  dword_140D1EE98 |= 0x10040u;
  dword_140D1EEA8 |= 0x1FFFFFFFu;
  EtwpMapEnableFlags((__int64)&EtwpSiloAllowedGroupMask, 0);
  if ( (int)EtwpInitializeSiloState(0LL, a3) < 0 )
  {
LABEL_43:
    KeBugCheck(0x11Du);
  }
  EtwpBugCheckCallback.State = 0;
  KeRegisterBugCheckReasonCallback(
    &EtwpBugCheckCallback,
    (PKBUGCHECK_REASON_CALLBACK_ROUTINE)EtwpBugCheckMultiPartCallback,
    KbCallbackSecondaryMultiPartDumpData,
    (PUCHAR)"Etw");
  EtwRegister(
    &EventTracingProvGuid,
    (PETWENABLECALLBACK)EtwpTracingProvEnableCallback,
    0LL,
    &EtwpEventTracingProvRegHandle);
  WdipSemInitialize();
  PerfDiagInitialize();
  EtwpInitializeCoverage();
  EtwpInitializeCoverageSampler();
  EtwRegister(&KernelProvGuid, (PETWENABLECALLBACK)EtwpKernelProvEnableCallback, 0LL, &EtwKernelProvRegHandle);
  TlgRegisterAggregateProvider((char *)&dword_140C066C0);
  EtwRegister(&PsProvGuid, (PETWENABLECALLBACK)EtwpCrimsonProvEnableCallback, (PVOID)1, &EtwpPsProvRegHandle);
  TlgRegisterAggregateProviderEx(
    (char *)&dword_140C042E8,
    (__int64)EtwpTraceLoggingProvEnableCallback,
    (__int64)PsProvTraceLoggingGuid);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140C038E0, 0LL, 0LL);
  EtwRegister(&NetProvGuid, (PETWENABLECALLBACK)EtwpCrimsonProvEnableCallback, (PVOID)0x10000, &EtwpNetProvRegHandle);
  EtwRegister(&DiskProvGuid, (PETWENABLECALLBACK)EtwpCrimsonProvEnableCallback, (PVOID)0x100, &EtwpDiskProvRegHandle);
  EtwRegister(
    &FileProvGuid,
    (PETWENABLECALLBACK)EtwpCrimsonProvEnableCallback,
    (PVOID)0x2000000,
    &EtwpFileProvRegHandle);
  EtwRegister(&RegistryProvGuid, (PETWENABLECALLBACK)EtwpRegTraceEnableCallback, 0LL, &EtwpRegTraceHandle);
  EtwRegister(
    &MemoryProvGuid,
    (PETWENABLECALLBACK)EtwpCrimsonProvEnableCallback,
    (PVOID)0x20000001,
    &EtwpMemoryProvRegHandle);
  EtwRegister(&MS_Windows_Kernel_AppCompat_Provider, 0LL, 0LL, &EtwAppCompatProvRegHandle);
  EtwRegister(&KernelAuditApiCallsGuid, 0LL, 0LL, &EtwApiCallsProvRegHandle);
  EtwRegister(&CVEAuditProviderGuid, 0LL, 0LL, &EtwCVEAuditProvRegHandle);
  EtwRegister(&ThreatIntProviderGuid, 0LL, 0LL, &EtwThreatIntProvRegHandle);
  EtwRegister(&MS_Windows_Security_LPAC_Provider, 0LL, 0LL, &EtwLpacProvRegHandle);
  EtwRegister(&SecurityMitigationsProviderGuid, 0LL, 0LL, &EtwSecurityMitigationsRegHandle);
  EtwRegister(
    &CpuStarvationProvGuid,
    (PETWENABLECALLBACK)EtwpCpuStarvationProvEnableCallback,
    0LL,
    &EtwCpuStarvationProvRegHandle);
  ++EtwpBootPhase;
  ZwUpdateWnfStateData(&WNF_ETW_SUBSYSTEM_INITIALIZED, 0LL, 0, 0LL, 0LL, 0, 0);
  EtwpTraceSystemInitialization();
  v23 = 0;
  if ( ((int (__fastcall *)(__int64, __int64, char *, int *))off_140C020E8[0])(
         44LL,
         4LL,
         (char *)&NlsMbCodePageTag + 6,
         &v23) < 0 )
  {
    *(_DWORD *)((char *)&NlsMbCodePageTag + 6) = 8;
  }
  EtwpMaxProfilingSources = *(_DWORD *)((char *)&NlsMbCodePageTag + 6);
}
