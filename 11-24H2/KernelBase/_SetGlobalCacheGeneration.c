/*
 * XREFs of _SetGlobalCacheGeneration @ 0x18010D604
 * Callers:
 *     NotifyRedirectedStringChange @ 0x18010D4E0 (NotifyRedirectedStringChange.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall SetGlobalCacheGeneration(int a1)
{
  int v1; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  int Data; // [rsp+90h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+18h] BYREF

  Data = a1;
  KeyHandle = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  ValueName = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\MUI\\StringCacheSettings");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v1 = NtOpenKey(&KeyHandle, 2u, &ObjectAttributes);
  if ( v1 >= 0 )
  {
    RtlInitUnicodeString(&ValueName, L"StringCacheGeneration");
    v1 = NtSetValueKey(KeyHandle, &ValueName, 0, 4u, &Data, 4u);
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  return RtlNtStatusToDosError(v1);
}
