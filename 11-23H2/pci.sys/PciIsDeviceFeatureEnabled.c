/*
 * XREFs of PciIsDeviceFeatureEnabled
 * Callers:
 *     ExpressDownstreamSwitchPortProcessAspmPolicy
 *     ExpressPortFindOptInOptOutPolicy
 *     ExpressProcessExtendedPortCapabilities
 *     ExpressProcessNewPort
 *     PciAddDevice
 *     PciBridgeInterface_Constructor
 *     PciBuildRequirementsList
 *     PciDevice_DeviceEnumerated
 *     PciDeviceQueryAtomics
 * Callees:
 *     memmove
 */

__int64 __fastcall PciIsDeviceFeatureEnabled(__int64 a1, const WCHAR *a2)
{
  _DEVICE_OBJECT *v2; // rcx
  unsigned int v3; // ebx
  ULONG v5; // r15d
  HANDLE v6; // rdi
  _DWORD *Pool2; // rsi
  _DWORD *v8; // r12
  NTSTATUS v9; // edi
  NTSTATUS v11; // eax
  _DWORD *v12; // rax
  HANDLE DeviceRegKey; // [rsp+38h] [rbp-39h] BYREF
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-21h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-11h] BYREF
  ULONG ResultLength; // [rsp+D8h] [rbp+67h] BYREF
  ULONG v18; // [rsp+E8h] [rbp+77h] BYREF
  HANDLE KeyHandle; // [rsp+F0h] [rbp+7Fh] BYREF

  v2 = *(_DEVICE_OBJECT **)(a1 + 128);
  v3 = 0;
  DeviceRegKey = 0LL;
  v5 = 0;
  if ( IoOpenDeviceRegistryKey(v2, 1u, 0x20019u, &DeviceRegKey) >= 0 )
  {
    v6 = DeviceRegKey;
    Pool2 = 0LL;
    v8 = 0LL;
    KeyHandle = 0LL;
    ResultLength = 0;
    v18 = 0;
    ValueName = 0LL;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v6;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v9 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( v9 >= 0 )
    {
      RtlInitUnicodeString(&ValueName, a2);
      v11 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
      v9 = v11;
      if ( v11 == STATUS_BUFFER_TOO_SMALL )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'BicP');
        if ( Pool2 )
        {
          v9 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, ResultLength, &v18);
          if ( v9 >= 0 )
          {
            if ( Pool2[1] == 4 )
            {
              ResultLength -= 12;
              v12 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'BicP');
              v8 = v12;
              if ( v12 )
              {
                memmove(v12, Pool2 + 3, ResultLength);
                v5 = ResultLength;
              }
              else
              {
                v9 = STATUS_INSUFFICIENT_RESOURCES;
              }
            }
            else
            {
              v9 = STATUS_INVALID_PARAMETER;
            }
          }
        }
        else
        {
          v9 = STATUS_INSUFFICIENT_RESOURCES;
        }
      }
      else if ( v11 >= 0 )
      {
        v9 = STATUS_UNSUCCESSFUL;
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
    if ( v9 >= 0 )
    {
      if ( v5 == 4 )
      {
        v3 = 3;
        if ( *v8 )
        {
          v3 = 2;
        }
      }
      ExFreePoolWithTag(v8, 'BicP');
    }
    else
    {
      v3 = 1;
    }
  }
  if ( DeviceRegKey )
  {
    ZwClose(DeviceRegKey);
  }
  return v3;
}
