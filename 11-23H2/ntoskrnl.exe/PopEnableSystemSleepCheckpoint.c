/*
 * XREFs of PopEnableSystemSleepCheckpoint
 * Callers:
 *     PopIssueActionRequest
 * Callees:
 *     NtQueryEnvironmentVariableInfoEx
 *     PopCheckpointSystemSleepUnsafe
 *     PopIsDetailedSleepReliabilityDiagEnabled
 *     PopTraceSleepCheckpointInitFailure
 *     RtlGetInterruptTimePrecise
 */

__int64 PopEnableSystemSleepCheckpoint()
{
  char v0; // si
  __int32 v1; // eax
  int v2; // edi
  __int32 v3; // eax
  ULONGLONG InterruptTimePrecise; // rbp
  unsigned __int64 v5; // rax
  unsigned __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  PDEVICE_OBJECT v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0LL;
  v0 = 0;
  v10 = 0LL;
  v7 = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  PopCheckpointSystemSleepEnabled = 0;
  _InterlockedExchange(&PopSleepCheckpointStatus, 0);
  if ( PopCheckpointSystemSleepEnabledReg )
  {
    goto LABEL_2;
  }
  if ( PopIsDetailedSleepReliabilityDiagEnabled() )
  {
    v0 = 1;
LABEL_2:
    v1 = 4;
    goto LABEL_8;
  }
  if ( !byte_140C3DAB4 || (BYTE8(PopBsdPowerTransitionAtBoot) & 0xF0) == 0 )
  {
    return (unsigned int)-1073741271;
  }
  v1 = 1;
LABEL_8:
  _InterlockedExchange(&PopSleepCheckpointStatus, v1);
  if ( dword_140C31B70 != 2 )
  {
    v2 = -1073741822;
    v3 = 8;
LABEL_15:
    _InterlockedExchange(&PopSleepCheckpointStatus, v3);
    PopTraceSleepCheckpointInitFailure((unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = NtQueryEnvironmentVariableInfoEx(1u, &v10, (__int64 *)&v7, &v9);
  if ( v2 < 0 )
  {
    goto LABEL_14;
  }
  if ( v7 <= 0x400 )
  {
    v2 = -1073740716;
    v3 = 9;
    goto LABEL_15;
  }
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v2 = PopCheckpointSystemSleepUnsafe(0);
  if ( v2 < 0 )
  {
LABEL_14:
    v3 = 15;
    goto LABEL_15;
  }
  v5 = RtlGetInterruptTimePrecise(&PerformanceCounter) - InterruptTimePrecise;
  if ( v0 && v5 > 0x186A0 )
  {
    v2 = 258;
    _InterlockedExchange(&PopSleepCheckpointStatus, 10);
  }
  else
  {
    PopCheckpointSystemSleepEnabled = 1;
    return 0;
  }
  return (unsigned int)v2;
}
