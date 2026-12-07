/*
 * XREFs of NtQuerySystemInformation
 * Callers:
 *     AlpcpInitSystem
 *     HalpTimerConfigureQpcBypass
 * Callees:
 *     ExpQuerySystemInformation
 */

NTSTATUS NtQuerySystemInformation(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID SystemInformation,
        ULONG SystemInformationLength,
        PULONG ReturnLength)
{
  __int16 *v6; // rdx
  bool v8; // zf
  unsigned int v9; // r8d
  __int32 v11; // ecx
  __int32 v12; // ecx
  __int32 v13; // ecx
  __int32 v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  __int16 Group; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  Group = 0;
  if ( SystemInformationClass > SystemProcessorCycleTimeInformation )
  {
    v11 = SystemInformationClass - 121;
    if ( !v11 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v12 = v11 - 20;
    if ( v12 )
    {
      v13 = v12 - 39;
      if ( !v13 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      v14 = v13 - 30;
      if ( !v14 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      v16 = v15 - 11;
      if ( !v16 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      v17 = v16 - 9;
      if ( !v17 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      v8 = v17 == 7;
      goto LABEL_11;
    }
    goto LABEL_22;
  }
  switch ( SystemInformationClass )
  {
    case SystemProcessorCycleTimeInformation:
    case SystemProcessorPerformanceInformation:
    case SystemInterruptInformation:
    case SystemProcessorIdleInformation:
    case SystemProcessorPowerInformation:
      goto LABEL_22;
    case SystemLogicalProcessorInformation:
LABEL_23:
      v9 = 2;
      v6 = &Group;
      return ExpQuerySystemInformation(
               SystemInformationClass,
               v6,
               v9,
               (unsigned __int64)SystemInformation,
               SystemInformationLength,
               ReturnLength);
    case SystemProcessorIdleCycleTimeInformation:
    case SystemProcessorPerformanceDistribution:
LABEL_22:
      Group = KeGetCurrentPrcb()->Group;
      goto LABEL_23;
  }
  v8 = SystemInformationClass == SystemLogicalProcessorAndGroupInformation;
LABEL_11:
  if ( !v8 )
  {
    v9 = 0;
    return ExpQuerySystemInformation(
             SystemInformationClass,
             v6,
             v9,
             (unsigned __int64)SystemInformation,
             SystemInformationLength,
             ReturnLength);
  }
  return STATUS_INVALID_INFO_CLASS;
}
