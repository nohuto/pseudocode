/*
 * XREFs of _OpenSubKey @ 0x18010AA90
 * Callers:
 *     _RefreshCacheForUser @ 0x18005BD50 (_RefreshCacheForUser.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall OpenSubKey(void *a1, const WCHAR *a2, ACCESS_MASK a3, int a4, HANDLE *KeyHandle)
{
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  if ( !a1 || !a2 || !KeyHandle )
    return -1073741811;
  RtlInitUnicodeString(&DestinationString, a2);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a1;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( a4 )
    return NtCreateKey(KeyHandle, a3, &ObjectAttributes, 0, 0LL, 0, 0LL);
  else
    return NtOpenKey(KeyHandle, a3, &ObjectAttributes);
}
