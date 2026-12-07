/*
 * XREFs of IrqPolicyGetSubKey
 * Callers:
 *     IrqPolicyGetDevicePolicy
 *     IrqPolicySetDeviceAffinity
 *     PcisuppGetRoutingInfo
 *     PcisuppSetRoutingInfo
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IrqPolicyGetSubKey(_DEVICE_OBJECT *a1, const WCHAR *a2, ULONG a3, HANDLE *a4)
{
  NTSTATUS result; // eax
  NTSTATUS v8; // ebx
  HANDLE DeviceRegKey; // [rsp+48h] [rbp+7h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp+Fh] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp+17h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+27h] BYREF

  KeyHandle = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DeviceRegKey = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  result = IoOpenDeviceRegistryKey(a1, 1u, 0xF003Fu, &DeviceRegKey);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Interrupt Management");
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v8 = ZwCreateKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, 0LL);
    ZwClose(DeviceRegKey);
    if ( v8 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, a2);
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v8 = ZwCreateKey(a4, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, a3, 0LL);
      ZwClose(KeyHandle);
    }
    return v8;
  }
  return result;
}
