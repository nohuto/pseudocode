/*
 * XREFs of PopResetCurrentPolicies
 * Callers:
 *     NtPowerInformation
 *     PdcPoReportButton
 *     PoInitSystem
 *     PopBatteryAdd
 *     PopBatteryRemove
 *     PopBatteryUpdateCompositeInformation
 *     PopCreateHiberFile
 *     PopEnableHiberFile
 *     PopPolicyDeviceHandleWakeAlarmNotification
 *     PopThermalZoneAdd
 *     PopThermalZoneRemove
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PopApplyPolicy
 *     PopDefaultPolicy
 *     PopOpenPowerKey
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwQueryValueKey
 */

__int64 PopResetCurrentPolicies()
{
  __int64 result; // rax
  NTSTATUS v1; // ebx
  ULONG v2; // r9d
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD KeyValueInformation[64]; // [rsp+50h] [rbp-B0h] BYREF

  KeyHandle = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  memset(KeyValueInformation, 0, 0xF8uLL);
  result = PopOpenPowerKey(&KeyHandle);
  if ( (int)result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"SystemPowerPolicy");
    v1 = ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0xF8u,
           &ResultLength);
    if ( v1 < 0 )
    {
      PopDefaultPolicy(&KeyValueInformation[3]);
      v2 = 232;
    }
    else
    {
      v2 = ResultLength - 12;
    }
    ResultLength = v2;
    PopApplyPolicy(0, 0, &KeyValueInformation[3], v2);
    ZwClose(KeyHandle);
    return (unsigned int)v1;
  }
  return result;
}
