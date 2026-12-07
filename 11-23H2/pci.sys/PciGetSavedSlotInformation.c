/*
 * XREFs of PciGetSavedSlotInformation
 * Callers:
 *     PciBridgeInterface_Constructor
 *     PciDeviceOnDebugPath
 *     PciProcessInitialConfig
 *     PciScanBusCompletion
 *     PciUpdateSavedDeviceConfiguration
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     RtlStringCbPrintfW
 */

__int64 __fastcall PciGetSavedSlotInformation(__int64 a1, unsigned __int8 a2, const WCHAR *a3, __int64 a4, void *a5)
{
  _DEVICE_OBJECT *v5; // rcx
  ULONG v7; // esi
  NTSTATUS v9; // edi
  HANDLE v10; // rbx
  _DWORD *Pool2; // r14
  void *v12; // r12
  NTSTATUS v13; // eax
  PVOID v15; // rax
  ULONG ResultLength; // [rsp+38h] [rbp-81h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-79h] BYREF
  ULONG v18; // [rsp+48h] [rbp-71h] BYREF
  HANDLE DeviceRegKey; // [rsp+50h] [rbp-69h] BYREF
  UNICODE_STRING ValueName; // [rsp+58h] [rbp-61h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-51h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-41h] BYREF
  wchar_t pszDest[16]; // [rsp+A8h] [rbp-11h] BYREF

  v5 = *(_DEVICE_OBJECT **)(a1 + 280);
  v7 = 0;
  DeviceRegKey = 0LL;
  v9 = IoOpenDeviceRegistryKey(v5, 1u, 0x2001Fu, &DeviceRegKey);
  if ( v9 >= 0 )
  {
    v9 = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", a2 & 0x1F, a2 >> 5);
    if ( v9 >= 0 )
    {
      v10 = DeviceRegKey;
      ValueName = 0LL;
      Pool2 = 0LL;
      KeyHandle = 0LL;
      DestinationString = 0LL;
      ResultLength = 0;
      v12 = 0LL;
      v18 = 0;
      *(&ObjectAttributes.Length + 1) = 0;
      *(&ObjectAttributes.Attributes + 1) = 0;
      RtlInitUnicodeString(&DestinationString, a3);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = v10;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v9 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
      if ( v9 >= 0 )
      {
        RtlInitUnicodeString(&ValueName, pszDest);
        v13 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
        v9 = v13;
        if ( v13 == STATUS_BUFFER_TOO_SMALL )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'BicP');
          if ( Pool2 )
          {
            v9 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, ResultLength, &v18);
            if ( v9 >= 0 )
            {
              if ( Pool2[1] == 3 )
              {
                ResultLength -= 12;
                v15 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'BicP');
                v12 = v15;
                if ( v15 )
                {
                  memmove(v15, Pool2 + 3, ResultLength);
                  v7 = ResultLength;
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
        else if ( v13 >= 0 )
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
        memmove(a5, v12, v7);
        ExFreePoolWithTag(v12, 'BicP');
      }
    }
  }
  if ( DeviceRegKey )
  {
    ZwClose(DeviceRegKey);
  }
  return (unsigned int)v9;
}
