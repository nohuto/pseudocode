/*
 * XREFs of ?CitpClearDelegation@@YAXPEAU_CIT_PROCESS@@@Z
 * Callers:
 *     CitEnableKeyboardDelegation
 *     CitProcessCallout
 * Callees:
 *     ?CitpProcessInfoIsValid@@YA_NPEAU_CIT_PROCESS@@@Z
 *     Feature_Ni_FixCitInputDelegationAV__private_IsEnabledDeviceUsage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CitpClearDelegation(struct _CIT_PROCESS *a1)
{
  __int64 v2; // rcx

  if ( CitpProcessInfoIsValid(a1) )
  {
    if ( *(_QWORD *)(v2 + 16) )
    {
      if ( (unsigned int)Feature_Ni_FixCitInputDelegationAV__private_IsEnabledDeviceUsage()
        && *(struct _CIT_PROCESS **)(*((_QWORD *)a1 + 2) + 24LL) != a1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3837);
      }
      *(_QWORD *)(*((_QWORD *)a1 + 2) + 24LL) = 0LL;
    }
    if ( *((_QWORD *)a1 + 3) )
    {
      if ( (unsigned int)Feature_Ni_FixCitInputDelegationAV__private_IsEnabledDeviceUsage() )
      {
        if ( *(struct _CIT_PROCESS **)(*((_QWORD *)a1 + 3) + 16LL) != a1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3851);
        }
      }
      *(_QWORD *)(*((_QWORD *)a1 + 3) + 16LL) = 0LL;
    }
    *((_QWORD *)a1 + 2) = 0LL;
    *((_QWORD *)a1 + 3) = 0LL;
  }
}
