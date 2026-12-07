/*
 * XREFs of HvlPhase2Initialize
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     EtwUnregister
 *     ExAllocatePool2
 *     ExCreateCallback
 *     ExNotifyWithProcessing
 *     ExRegisterCallback
 *     HvlpCheckTscSync
 *     HvlpDiscoverTopologyComplete
 *     HvlpEtwRegister
 *     HvlpInitializeHvCrashdumpPhase2
 *     HvlpInitializeSvmIommuSupport
 *     HvlpLogGuestStateScrubbingStatus
 *     HvlpLogHypervisorLaunchError
 *     HvlpLogHypervisorSchedulerType
 *     HvlpLogIommuInitStatus
 *     HvlpLogMicrocodeUpdateStatus
 *     HvlpLogProcessorStartupFailure
 *     HvlpQueryHypervisorSchedulerType
 *     HvlpRegisterPowerPolicyCallbacks
 *     HvlpWriteEventLog
 *     IoCreateNotificationEvent
 *     KeResetEvent
 *     memmove
 *     RtlInitUnicodeString
 */

int __fastcall HvlPhase2Initialize(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v7; // r12
  int result; // eax
  int *v9; // rcx
  int v10; // eax
  unsigned int v11; // ecx
  UNICODE_STRING EventName; // [rsp+28h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-39h] BYREF
  __int64 v14[6]; // [rsp+48h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp+7h] BYREF
  PCALLBACK_OBJECT CallbackObject; // [rsp+D8h] [rbp+67h] BYREF

  *(_QWORD *)&EventName.Length = 4456514LL;
  EventName.Buffer = L"\\KernelObjects\\HvlWithdrawAllowed";
  v1 = *(_QWORD **)(a1 + 240);
  DestinationString = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v3 = v1[316];
  v4 = v1[317];
  v5 = v1[318];
  v6 = v1[319];
  v7 = v1[320];
  if ( v3 )
  {
    HvlpEtwRegister();
    v14[0] = v3;
    v14[1] = v4;
    v14[2] = v5;
    v14[3] = v6;
    v14[4] = v7;
    HvlpLogHypervisorLaunchError(v14);
    EtwUnregister(HvlGlobalSystemEventsHandle);
    HvlGlobalSystemEventsHandle = 0LL;
  }
  if ( !HvlHypervisorConnected )
  {
    return 0;
  }
  if ( (HvlpFlags & 2) == 0 )
  {
    goto LABEL_12;
  }
  HvlpDiscoverTopologyComplete();
  HvlpSchedulerType = HvlpQueryHypervisorSchedulerType();
  if ( HvlpSchedulerType == 4 )
  {
    HvlpRootSchedulerEnabled = 1;
  }
  if ( !HvlpRootSchedulerEnabled
    || (result = HvlpInitializeSvmIommuSupport(), (int)(result + 0x80000000) < 0)
    || result == -1073741637 )
  {
LABEL_12:
    HvlpInitializeHvCrashdumpPhase2();
    if ( (HvlpRootFlags & 1) == 0 )
    {
      goto LABEL_21;
    }
    HvlpEtwRegister();
    HvlpWriteEventLog(&HV_EVENTLOG_START_SUCCEEDED, 0, 0LL);
    HvlpLogHypervisorSchedulerType();
    HvlpCheckTscSync();
    HvlpLogIommuInitStatus();
    HvlpLogGuestStateScrubbingStatus();
    if ( (unsigned int)HvlpLogicalProcessorCount < 0x400 )
    {
      v9 = &HvlpLogicalProcessorRegions[30 * (unsigned int)HvlpLogicalProcessorCount];
      if ( !*v9 )
      {
        v10 = *((unsigned __int16 *)v9 + 28);
        if ( (_WORD)v10 )
        {
          HvlpLogProcessorStartupFailure(v9[2], v10, (__int64)(v9 + 14));
        }
      }
    }
    HvlpLogMicrocodeUpdateStatus();
    if ( HvlpMinrootConfigurationError )
    {
      HvlpWriteEventLog(&HV_EVENTLOG_CORE_SCHEDULER_PROCESSOR_CONFIGURATION_WARNING, 0, 0LL);
    }
    RtlInitUnicodeString(&DestinationString, L"\\Callback\\PowerState");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
    CallbackObject = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = ExCreateCallback(&CallbackObject, &ObjectAttributes, 0, 1u);
    if ( result >= 0 )
    {
      ExRegisterCallback(CallbackObject, HvlpPowerStateCallback, 0LL);
LABEL_21:
      if ( ExCbEnlightenmentState )
      {
        ExNotifyWithProcessing(
          ExCbEnlightenmentState,
          0LL,
          0LL,
          0LL,
          *(_QWORD *)&EventName.Length,
          EventName.Buffer,
          *(_QWORD *)&DestinationString.Length,
          DestinationString.Buffer);
      }
      HvlpRegisterPowerPolicyCallbacks();
      HvlpBootPagesInfo = 0LL;
      qword_140C5F4F0 = IoCreateNotificationEvent(&EventName, &EventHandle);
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 240) + 2552LL) )
      {
        byte_140C5F4E8 = 1;
        qword_140C5F500 = ExAllocatePool2(
                            POOL_FLAG_PAGED,
                            (unsigned int)(8 * *(_DWORD *)(*(_QWORD *)(a1 + 240) + 2552LL) + 8),
                            ' LVH');
        if ( !qword_140C5F500 )
        {
          return -1073741670;
        }
        v11 = *(_DWORD *)(*(_QWORD *)(a1 + 240) + 2552LL);
        *(_DWORD *)qword_140C5F500 = v11;
        memmove((char *)qword_140C5F500 + 8, *(const void **)(*(_QWORD *)(a1 + 240) + 2544LL), 8LL * v11);
        KeResetEvent(qword_140C5F4F0);
      }
      return 0;
    }
  }
  return result;
}
