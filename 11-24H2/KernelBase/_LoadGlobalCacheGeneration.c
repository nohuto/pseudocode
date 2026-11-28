/*
 * XREFs of _LoadGlobalCacheGeneration @ 0x180059FD0
 * Callers:
 *     LoadStringByReference @ 0x180058F40 (LoadStringByReference.c)
 *     NotifyRedirectedStringChange @ 0x18010D4E0 (NotifyRedirectedStringChange.c)
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

ULONG __fastcall LoadGlobalCacheGeneration(_DWORD *a1)
{
  int v2; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD KeyValueInformation[136]; // [rsp+80h] [rbp-80h] BYREF

  KeyHandle = 0LL;
  memset_0(KeyValueInformation, 0, 0x214uLL);
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  if ( !a1 )
    return 87;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\MUI\\StringCacheSettings");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenKey(&KeyHandle, 1u, &ObjectAttributes);
  if ( v2 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"StringCacheGeneration");
    v2 = NtQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValueFullInformation,
           KeyValueInformation,
           0x214u,
           &ResultLength);
    if ( v2 >= 0 && KeyValueInformation[1] == 4 )
      *a1 = *(_DWORD *)((char *)KeyValueInformation + KeyValueInformation[2]);
    else
      v2 = -1073741492;
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  return RtlNtStatusToDosError(v2);
}
