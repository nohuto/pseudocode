/*
 * XREFs of VmProxyWriteDevicePathsToRegistry
 * Callers:
 *     VmProxyAddRemovePath
 *     VmProxyClearPath
 * Callees:
 *     PciOpenKey
 */

__int64 __fastcall VmProxyWriteDevicePathsToRegistry(__int64 a1)
{
  NTSTATUS v2; // edi
  __int64 *v3; // rsi
  __int64 *i; // rbx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-29h] BYREF
  UNICODE_STRING v7; // [rsp+50h] [rbp-19h] BYREF
  UNICODE_STRING v8; // [rsp+60h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF
  __int64 v10; // [rsp+D0h] [rbp+67h] BYREF
  HANDLE KeyHandle; // [rsp+D8h] [rbp+6Fh] BYREF
  HANDLE Handle; // [rsp+E0h] [rbp+77h] BYREF
  HANDLE v13; // [rsp+E8h] [rbp+7Fh] BYREF

  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v8 = 0LL;
  v13 = 0LL;
  DestinationString = 0LL;
  Handle = 0LL;
  v7 = 0LL;
  if ( *(_QWORD *)(a1 + 56)
    && PciOpenKey(
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\PnP\\Pci",
         0LL,
         0x2001Fu,
         &KeyHandle,
         (NTSTATUS *)&v10) )
  {
    RtlInitUnicodeString(&DestinationString, L"VmProxy");
    v2 = ZwSetValueKey(KeyHandle, &DestinationString, 0, 7u, *(PVOID *)(a1 + 56), *(_DWORD *)(a1 + 48));
    if ( v2 < 0 )
    {
      goto LABEL_14;
    }
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
  }
  v2 = IoOpenDriverRegistryKey(PciDriverObject, DriverRegKeyPersistentState, 0x10000000u, 0, &KeyHandle);
  if ( v2 >= 0 )
  {
    RtlInitUnicodeString(&v7, L"VirtualizedDevices");
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.ObjectName = &v7;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v2 = ZwCreateKey(&v13, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, 0LL);
    if ( v2 >= 0 )
    {
      v3 = (__int64 *)(a1 + 32);
      for ( i = *(__int64 **)(a1 + 32); i != v3; i = (__int64 *)*i )
      {
        if ( i[2] )
        {
          RtlInitUnicodeString(&v8, (PCWSTR)i[4]);
          ObjectAttributes.RootDirectory = v13;
          ObjectAttributes.ObjectName = &v8;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v2 = ZwCreateKey(&Handle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, 0LL);
          if ( v2 < 0 )
          {
            break;
          }
          RtlInitUnicodeString(&DestinationString, L"DevicePaths");
          v2 = ZwSetValueKey(Handle, &DestinationString, 0, 7u, (PVOID)i[2], *((_DWORD *)i + 6));
          if ( v2 < 0 )
          {
            break;
          }
          ZwClose(Handle);
          Handle = 0LL;
        }
      }
    }
  }
LABEL_14:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( v13 )
  {
    ZwClose(v13);
    v13 = 0LL;
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v2;
}
