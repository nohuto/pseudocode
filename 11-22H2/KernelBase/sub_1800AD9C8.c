/*
 * XREFs of sub_1800AD9C8 @ 0x1800AD9C8
 * Callers:
 *     sub_18007F494 @ 0x18007F494 (sub_18007F494.c)
 *     NotifyRedirectedStringChange @ 0x180148190 (NotifyRedirectedStringChange.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1800AD9C8(void *a1, const WCHAR *a2, ACCESS_MASK a3, int a4, HANDLE *KeyHandle)
{
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-38h] BYREF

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
