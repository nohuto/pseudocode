/*
 * XREFs of PopGetSettingValue
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     PopFindPowerSettingConfiguration
 *     PopMarshalSettingValues
 *     PsGetProcessSessionIdEx
 */

__int64 __fastcall PopGetSettingValue(_QWORD *a1, unsigned int *a2, int a3)
{
  int ProcessSessionId; // eax
  PVOID *PowerSettingConfiguration; // rax
  unsigned int v9; // [rsp+20h] [rbp-18h]

  ExAcquireFastMutex(&PopSettingLock);
  ProcessSessionId = PsGetProcessSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
  PowerSettingConfiguration = PopFindPowerSettingConfiguration(a1, ProcessSessionId);
  if ( PowerSettingConfiguration )
  {
    v9 = PopMarshalSettingValues((__int64)PowerSettingConfiguration, a2 + 1, a3 - 4, a2);
    ExReleaseFastMutex(&PopSettingLock);
    return v9;
  }
  else
  {
    ExReleaseFastMutex(&PopSettingLock);
    return 3221225485LL;
  }
}
