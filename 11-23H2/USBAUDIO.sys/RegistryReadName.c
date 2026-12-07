/*
 * XREFs of RegistryReadName
 * Callers:
 *     PropertyGetPinName
 * Callees:
 *     RegistryReadNameValue
 */

NTSTATUS __fastcall RegistryReadName(__int64 a1, const GUID *a2, ULONG a3, void *a4, ULONG *a5)
{
  ULONG *v5; // rdi
  _DEVICE_OBJECT *v9; // rcx
  NTSTATUS result; // eax
  NTSTATUS v11; // ebx
  int NameValue; // ebx
  HANDLE DeviceRegKey; // [rsp+30h] [rbp-50h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+20h] BYREF

  v5 = a5;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DeviceRegKey = 0LL;
  KeyHandle = 0LL;
  *a5 = 0;
  v9 = *(_DEVICE_OBJECT **)(a1 + 32);
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  result = IoOpenDeviceRegistryKey(v9, 2u, 0x20019u, &DeviceRegKey);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"MediaCategories");
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v11 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    ZwClose(DeviceRegKey);
    DeviceRegKey = 0LL;
    if ( v11 < 0
      || (NameValue = RegistryReadNameValue(KeyHandle, a2, a3, a4, v5),
          ZwClose(KeyHandle),
          KeyHandle = 0LL,
          NameValue < 0)
      && NameValue != -2147483643
      && NameValue != -1073741789 )
    {
      RtlInitUnicodeString(
        &DestinationString,
        L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\MediaCategories");
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      NameValue = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
      if ( NameValue >= 0 )
      {
        NameValue = RegistryReadNameValue(KeyHandle, a2, a3, a4, v5);
        ZwClose(KeyHandle);
      }
    }
    return NameValue;
  }
  return result;
}
