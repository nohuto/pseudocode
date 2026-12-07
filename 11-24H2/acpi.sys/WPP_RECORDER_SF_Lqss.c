/*
 * XREFs of WPP_RECORDER_SF_Lqss
 * Callers:
 *     ACPIBuildDockExtension
 *     ACPIBuildProcessDelayedDependencyPhase0
 *     ACPIBuildProcessDelayedDependencyPhase1
 *     ACPIBuildProcessDevicePhaseAdr
 *     ACPIBuildProcessDevicePhaseCid
 *     ACPIBuildProcessDevicePhaseCrs
 *     ACPIBuildProcessDevicePhaseDep
 *     ACPIBuildProcessDevicePhaseEjd
 *     ACPIBuildProcessDevicePhaseHid
 *     ACPIBuildProcessDevicePhasePep
 *     ACPIBuildProcessDevicePhasePr3
 *     ACPIBuildProcessDevicePhasePrr
 *     ACPIBuildProcessDevicePhasePrs
 *     ACPIBuildProcessDevicePhasePrw
 *     ACPIBuildProcessDevicePhasePsc
 *     ACPIBuildProcessDevicePhaseSta
 *     ACPIBuildProcessDevicePhaseUid
 *     ACPIBuildProcessorExtension
 *     ACPIBuildProcessRunMethodPhaseCheckBridge
 *     ACPIBuildProcessRunMethodPhaseCheckDep
 *     ACPIBuildProcessRunMethodPhaseCheckPep
 *     ACPIBuildProcessRunMethodPhaseCheckSta
 *     ACPIBuildProcessRunMethodPhasePostProcessResult
 *     ACPIBuildProcessRunMethodPhaseRecurse
 *     ACPIBuildProcessRunMethodPhaseRunMethod
 *     ACPIBuildProcessThermalZoneCheckType
 *     ACPIBuildProcessThermalZoneDep
 *     ACPIBuildProcessThermalZoneHid
 *     ACPIBuildProcessThermalZonePep
 *     ACPIBuildProcessThermalZoneUid
 *     ACPIBuildThermalZoneExtension
 *     ACPIBuildWakeEventDeviceContext
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     ACPIBusAndFilterIrpQueryEjectRelations
 *     ACPIBusAndFilterIrpQueryRemovalRelations
 *     ACPIBusIrpQueryBusInformation
 *     ACPIBusIrpQueryBusInformationEIO
 *     ACPICMButtonStartWorker
 *     ACPICMButtonWaitWakeComplete
 *     ACPICMLidWorker
 *     ACPIDetectDockDevices
 *     ACPIDetectFilterDevices
 *     ACPIDetectPdoDevices
 *     ACPIDeviceCancelWaitWakeIrpCallBack
 *     ACPIDeviceCompleteGenericPhase
 *     ACPIDevicePowerProcessPhase0DeviceSubPhase2
 *     ACPIDispatchAddDevice
 *     ACPIDockIrpQueryCapabilities
 *     ACPIFanStartDevice
 *     ACPIInitDosDeviceName
 *     ACPIInitStartDevice
 *     ACPIInitStopDevice
 *     ACPIInternalDeviceQueryCapabilities
 *     ACPIInternalSetDeviceInterface
 *     ACPISystemPowerDetermineSupportedDeviceStates
 *     ACPISystemPowerInitializeRootMapping
 *     ACPISystemPowerProcessSxD
 *     ACPISystemPowerQueryDeviceCapabilities
 *     ACPISystemPowerUpdateDeviceCapabilities
 *     ACPIThermalStartDevice
 *     ACPIWakeDisableAsync
 *     ACPIWakeEnableDisableAsync
 *     ACPIWakeEnableDisableAsyncCallBack
 *     OSNotifyDeviceWake
 *     OSNotifyDeviceWakeByGPEEvent
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_Lqss(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        char a6,
        char a7,
        const char *a8,
        const char *a9)
{
  const char *v9; // rsi
  const char *v11; // rdi
  __int64 v12; // rbx
  unsigned __int64 v14; // r14
  unsigned int MessageNumber; // r12d
  ULONG v17; // eax
  unsigned __int8 v18; // cf
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rdx
  const char *v28; // rcx

  v9 = a8;
  v11 = a9;
  v12 = -1LL;
  v14 = (unsigned __int64)a3 >> 16;
  MessageNumber = a4;
  v17 = WPP_GLOBAL_Control[v14].Flags[((a3 - 1) >> 5) & 0x7FF];
  v18 = _bittest((const int *)&v17, (a3 - 1) & 0x1F);
  v19 = 5LL;
  if ( v18 && WPP_GLOBAL_Control[v14].Level >= a2 )
  {
    if ( a9 )
    {
      v24 = -1LL;
      do
      {
        ++v24;
      }
      while ( a9[v24] );
      v19 = v24 + 1;
    }
    v25 = a9;
    if ( !a9 )
    {
      v25 = "NULL";
    }
    if ( a8 )
    {
      v26 = -1LL;
      do
      {
        ++v26;
      }
      while ( a8[v26] );
      v27 = v26 + 1;
    }
    else
    {
      v27 = 5LL;
    }
    v28 = a8;
    if ( !a8 )
    {
      v28 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v14].Logger,
      43LL,
      MessageGuid,
      MessageNumber,
      &a6,
      4LL,
      &a7,
      8LL,
      v28,
      v27,
      v25,
      v19,
      0LL);
  }
  if ( v11 )
  {
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( v11[v20] );
    v21 = v20 + 1;
  }
  else
  {
    v21 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  if ( v9 )
  {
    do
    {
      ++v12;
    }
    while ( v9[v12] );
    v22 = v12 + 1;
  }
  else
  {
    v22 = 5LL;
  }
  if ( !v9 )
  {
    v9 = "NULL";
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, MessageNumber, &a6, 4LL, &a7, 8LL, v9, v22, v11, v21, 0LL);
}
