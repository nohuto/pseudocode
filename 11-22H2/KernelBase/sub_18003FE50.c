/*
 * XREFs of sub_18003FE50 @ 0x18003FE50
 * Callers:
 *     LoadStringByReference @ 0x18003F300 (LoadStringByReference.c)
 *     NotifyRedirectedStringChange @ 0x180148190 (NotifyRedirectedStringChange.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

ULONG __fastcall sub_18003FE50(_DWORD *a1)
{
  int v2; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD KeyValueInformation[136]; // [rsp+80h] [rbp-80h] BYREF

  KeyHandle = 0LL;
  memset(KeyValueInformation, 0, 0x214uLL);
  if ( !a1 )
    return 87;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\MUI\\StringCacheSettings");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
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
