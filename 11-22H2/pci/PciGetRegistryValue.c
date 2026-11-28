/*
 * XREFs of PciGetRegistryValue @ 0x1C004FFE0
 * Callers:
 *     PciUpdateLegacyHardwareDescription @ 0x1C0049A10 (PciUpdateLegacyHardwareDescription.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1C004A044 (VmProxyReadDevicePathsFromRegistry.c)
 *     PciGetBusHackFlags @ 0x1C004A91C (PciGetBusHackFlags.c)
 *     PciGetDeviceCustomSettings @ 0x1C004E39C (PciGetDeviceCustomSettings.c)
 *     PciBuildRequirementsList @ 0x1C004E470 (PciBuildRequirementsList.c)
 *     PciGetArbiterTracingPolicyFromRegistry @ 0x1C0051E3C (PciGetArbiterTracingPolicyFromRegistry.c)
 *     PciCheckFeatureEnabled @ 0x1C005432C (PciCheckFeatureEnabled.c)
 *     PciGetMessageCount @ 0x1C0059E08 (PciGetMessageCount.c)
 *     PciGetAssignmentSetOverride @ 0x1C0075FC4 (PciGetAssignmentSetOverride.c)
 *     PciIsSriovDriverAvailable @ 0x1C007BB08 (PciIsSriovDriverAvailable.c)
 *     PciGetDeviceCustomSetting @ 0x1C007D028 (PciGetDeviceCustomSetting.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1C0082154 (PciGetSystemWideHackFlagsFromRegistry.c)
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 *     PciInitConsoleLock @ 0x1C0083094 (PciInitConsoleLock.c)
 * Callees:
 *     memmove @ 0x1C000E180 (memmove.c)
 */

__int64 __fastcall PciGetRegistryValue(PCWSTR SourceString, const WCHAR *a2, void *a3, int a4, _QWORD *a5, ULONG *a6)
{
  _QWORD *v6; // rsi
  _DWORD *Pool2; // rbx
  NTSTATUS v11; // edi
  NTSTATUS v12; // eax
  void *v14; // rax
  ULONG v15; // [rsp+30h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-21h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF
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
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v11 >= 0 )
  {
    RtlInitUnicodeString(&ValueName, SourceString);
    v12 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    v11 = v12;
    if ( v12 == -1073741789 )
    {
      Pool2 = (_DWORD *)ExAllocatePool2(256LL, ResultLength, 1114202960LL);
      if ( Pool2 )
      {
        v11 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, ResultLength, &v15);
        if ( v11 >= 0 )
        {
          if ( Pool2[1] == a4 )
          {
            ResultLength -= 12;
            v14 = (void *)ExAllocatePool2(256LL, ResultLength, 1114202960LL);
            *v6 = v14;
            if ( v14 )
            {
              memmove(v14, Pool2 + 3, ResultLength);
              if ( a6 )
                *a6 = ResultLength;
            }
            else
            {
              v11 = -1073741670;
            }
          }
          else
          {
            v11 = -1073741811;
          }
        }
      }
      else
      {
        v11 = -1073741670;
      }
    }
    else if ( v12 >= 0 )
    {
      v11 = -1073741823;
    }
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0x42696350u);
  return (unsigned int)v11;
}
