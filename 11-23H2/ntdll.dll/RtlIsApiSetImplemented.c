/*
 * XREFs of RtlIsApiSetImplemented
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetQuerySchemaInfo
 *     RtlAnsiStringToUnicodeString
 *     RtlFreeUnicodeString
 *     RtlInitAnsiString
 */

NTSTATUS RtlIsApiSetImplemented(PCSTR ApiSetName)
{
  bool v1; // si
  bool v2; // di
  int v3; // ebx
  int v4; // eax
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  bool v8; // [rsp+68h] [rbp+28h] BYREF
  bool v9; // [rsp+70h] [rbp+30h] BYREF

  v1 = 0;
  v2 = 0;
  v8 = 0;
  v9 = 0;
  RtlInitAnsiString(&DestinationString, ApiSetName);
  UnicodeString = 0LL;
  v3 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v3 >= 0 )
  {
    v4 = ApiSetQuerySchemaInfo((_BYTE *)NtCurrentPeb()->ApiSetMap, &UnicodeString.Length, &v8, &v9);
    v1 = v8;
    v3 = v4;
    v2 = v9;
  }
  if ( UnicodeString.Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( v3 >= 0 && (!v1 || !v2) )
  {
    return STATUS_NOT_FOUND;
  }
  return v3;
}
