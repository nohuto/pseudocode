/*
 * XREFs of IoOpenDriverRegistryKey
 * Callers:
 *     DifIoOpenDriverRegistryKeyWrapper
 * Callees:
 *     ExFreePoolWithTag
 *     IopApplyMutableTagToRegistryKey
 *     IopGetRegistryValue
 *     PiCreateServiceStateKey
 *     PiGetServiceNameInfo
 *     PipOpenServiceEnumKeys
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 */

NTSTATUS IoOpenDriverRegistryKey(
        PDRIVER_OBJECT DriverObject,
        DRIVER_REGKEY_TYPE RegKeyType,
        ACCESS_MASK DesiredAccess,
        ULONG Flags,
        PHANDLE DriverRegKey)
{
  void *v7; // rdi
  HANDLE v10; // r14
  PDRIVER_EXTENSION DriverExtension; // rax
  PHANDLE v12; // r12
  int v13; // eax
  NTSTATUS ServiceNameInfo; // ebx
  NTSTATUS RegistryValue; // eax
  HANDLE v16; // rax
  __int64 v18; // rdx
  __int64 *v19; // r9
  int v20; // eax
  __int64 v21; // rdx
  UNICODE_STRING *v22; // r9
  HANDLE KeyHandle; // [rsp+48h] [rbp-31h] BYREF
  _DWORD *v24; // [rsp+50h] [rbp-29h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-19h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-9h] BYREF
  char v28; // [rsp+D8h] [rbp+5Fh] BYREF

  KeyHandle = 0LL;
  v28 = 0;
  v24 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v7 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  Handle = 0LL;
  v10 = 0LL;
  if ( !DriverObject )
  {
    goto LABEL_45;
  }
  DriverExtension = DriverObject->DriverExtension;
  if ( !DriverExtension )
  {
    goto LABEL_45;
  }
  if ( !DriverExtension->ServiceKeyName.Buffer )
  {
    goto LABEL_45;
  }
  if ( !DriverExtension->ServiceKeyName.Length )
  {
    goto LABEL_45;
  }
  if ( Flags )
  {
    goto LABEL_45;
  }
  v12 = DriverRegKey;
  if ( !DriverRegKey )
  {
    goto LABEL_45;
  }
  v13 = PipOpenServiceEnumKeys(&DriverExtension->ServiceKeyName, 0x2001Du, &Handle, 0LL, 0);
  v10 = Handle;
  ServiceNameInfo = v13;
  if ( v13 < 0 )
  {
    goto LABEL_23;
  }
  RegistryValue = IopGetRegistryValue(Handle, L"Type", 0, &v24);
  v7 = v24;
  ServiceNameInfo = RegistryValue;
  if ( RegistryValue == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    goto LABEL_45;
  }
  if ( RegistryValue < 0 )
  {
    goto LABEL_23;
  }
  if ( v24[1] != 4 || v24[3] != 4 )
  {
    ServiceNameInfo = STATUS_REGISTRY_CORRUPT;
    goto LABEL_23;
  }
  if ( (*(_DWORD *)((char *)v24 + (unsigned int)v24[2]) & 0xB) == 0 )
  {
    goto LABEL_45;
  }
  if ( RegKeyType )
  {
    if ( RegKeyType == DriverRegKeyPersistentState )
    {
      ServiceNameInfo = PiGetServiceNameInfo((__int64)DriverObject, &DestinationString, &v28);
      if ( ServiceNameInfo < 0 )
      {
        goto LABEL_23;
      }
      LOBYTE(v18) = v28;
      v19 = &PiDriverRegKeyPersistentStateName;
      if ( v28 )
      {
        v19 = &PiDriverRegKeyUniquePersistentStateName;
      }
      v20 = PiCreateServiceStateKey(&DestinationString, v18, v10, (UNICODE_STRING *)v19, DesiredAccess, 0, &KeyHandle);
      goto LABEL_35;
    }
    if ( RegKeyType == DriverRegKeySharedPersistentState )
    {
      ServiceNameInfo = PiGetServiceNameInfo((__int64)DriverObject, &DestinationString, &v28);
      if ( ServiceNameInfo < 0 )
      {
        goto LABEL_23;
      }
      LOBYTE(v21) = v28;
      v22 = (UNICODE_STRING *)&PiDriverRegKeySharedStateName;
      if ( v28 )
      {
        v22 = (UNICODE_STRING *)L"\"$";
      }
      v20 = PiCreateServiceStateKey(&DestinationString, v21, v10, v22, DesiredAccess, 1, &KeyHandle);
LABEL_35:
      ServiceNameInfo = v20;
      if ( v20 >= 0 )
      {
LABEL_36:
        v16 = KeyHandle;
        if ( !KeyHandle )
        {
          goto LABEL_22;
        }
        IopApplyMutableTagToRegistryKey(KeyHandle);
LABEL_21:
        v16 = KeyHandle;
LABEL_22:
        KeyHandle = 0LL;
        *v12 = v16;
        goto LABEL_23;
      }
LABEL_18:
      if ( ServiceNameInfo < 0 )
      {
        goto LABEL_23;
      }
      if ( RegKeyType != DriverRegKeyPersistentState && RegKeyType != DriverRegKeySharedPersistentState )
      {
        goto LABEL_21;
      }
      goto LABEL_36;
    }
LABEL_45:
    ServiceNameInfo = STATUS_INVALID_PARAMETER;
    goto LABEL_23;
  }
  if ( (DesiredAccess & 0x2000000) != 0 )
  {
    DesiredAccess = DesiredAccess & 0xFDFDFFE6 | 0x20019;
  }
  if ( (DesiredAccess & 0x7FFDFFE6) == 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&PiDriverRegKeyParametersName;
    ObjectAttributes.RootDirectory = v10;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ServiceNameInfo = ZwOpenKey(&KeyHandle, DesiredAccess, &ObjectAttributes);
    goto LABEL_18;
  }
  ServiceNameInfo = STATUS_ACCESS_DENIED;
LABEL_23:
  RtlFreeUnicodeString(&DestinationString);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v10 )
  {
    ZwClose(v10);
  }
  return ServiceNameInfo;
}
