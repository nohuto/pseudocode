/*
 * XREFs of PipGetDriverKsrGuid
 * Callers:
 *     IoEnumerateKsrPersistentMemoryEx
 *     IoReserveKsrPersistentMemoryEx
 *     PipGetPersistentMemory
 * Callees:
 *     PipGetDriverKsrGuidRegistryValue
 *     PipOpenServiceEnumKeys
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PipGetDriverKsrGuid(PDRIVER_OBJECT a1, GUID *a2)
{
  UNICODE_STRING *p_ServiceKeyName; // rcx
  int v4; // eax
  HANDLE v5; // rdi
  int DriverKsrGuidRegistryValue; // ebx
  __int128 v8; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+30h] BYREF

  p_ServiceKeyName = &a1->DriverExtension->ServiceKeyName;
  KeyHandle = (HANDLE)-1LL;
  Handle = (HANDLE)-1LL;
  v8 = 0LL;
  v4 = PipOpenServiceEnumKeys(p_ServiceKeyName, 0x20019u, &Handle, 0LL, 0);
  v5 = Handle;
  DriverKsrGuidRegistryValue = v4;
  if ( v4 >= 0 )
  {
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    KeyHandle = 0LL;
    *((_QWORD *)&v8 + 1) = L"Parameters";
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v8;
    LODWORD(v8) = 1441812;
    ObjectAttributes.RootDirectory = Handle;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    DriverKsrGuidRegistryValue = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( DriverKsrGuidRegistryValue >= 0 )
    {
      DriverKsrGuidRegistryValue = PipGetDriverKsrGuidRegistryValue(KeyHandle, a2);
    }
  }
  if ( KeyHandle != (HANDLE)-1LL )
  {
    ZwClose(KeyHandle);
    KeyHandle = (HANDLE)-1LL;
  }
  if ( v5 != (HANDLE)-1LL )
  {
    ZwClose(v5);
  }
  return (unsigned int)DriverKsrGuidRegistryValue;
}
