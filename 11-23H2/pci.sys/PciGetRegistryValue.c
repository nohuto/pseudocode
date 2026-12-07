/*
 * XREFs of PciGetRegistryValue
 * Callers:
 *     DriverEntry
 *     PciBuildRequirementsList
 *     PciCheckFeatureEnabled
 *     PciGetArbiterTracingPolicyFromRegistry
 *     PciGetAssignmentSetOverride
 *     PciGetBusHackFlags
 *     PciGetDeviceCustomSetting
 *     PciGetDeviceCustomSettings
 *     PciGetMessageCount
 *     PciGetSystemWideHackFlagsFromRegistry
 *     PciInitConsoleLock
 *     PciIsSriovDriverAvailable
 *     PciUpdateLegacyHardwareDescription
 *     VmProxyReadDevicePathsFromRegistry
 * Callees:
 *     memmove
 */

__int64 __fastcall PciGetRegistryValue(PCWSTR SourceString, const WCHAR *a2, void *a3, int a4, _QWORD *a5, ULONG *a6)
{
  _QWORD *v6; // rsi
  _DWORD *Pool2; // rbx
  NTSTATUS v11; // edi
  NTSTATUS v12; // eax
  PVOID v14; // rax
  ULONG v15; // [rsp+30h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-21h] BYREF
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF
  ULONG ResultLength; // [rsp+C0h] [rbp+67h] BYREF

  v6 = a5;
  Pool2 = 0LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  v15 = 0;
  *a5 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  ValueName = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = a3;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v11 >= 0 )
  {
    RtlInitUnicodeString(&ValueName, SourceString);
    v12 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    v11 = v12;
    if ( v12 == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'BicP');
      if ( Pool2 )
      {
        v11 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, ResultLength, &v15);
        if ( v11 >= 0 )
        {
          if ( Pool2[1] == a4 )
          {
            ResultLength -= 12;
            v14 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'BicP');
            *v6 = v14;
            if ( v14 )
            {
              memmove(v14, Pool2 + 3, ResultLength);
              if ( a6 )
              {
                *a6 = ResultLength;
              }
            }
            else
            {
              v11 = STATUS_INSUFFICIENT_RESOURCES;
            }
          }
          else
          {
            v11 = STATUS_INVALID_PARAMETER;
          }
        }
      }
      else
      {
        v11 = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    else if ( v12 >= 0 )
    {
      v11 = STATUS_UNSUCCESSFUL;
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'BicP');
  }
  return (unsigned int)v11;
}
