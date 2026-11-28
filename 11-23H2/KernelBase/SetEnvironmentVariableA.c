/*
 * XREFs of SetEnvironmentVariableA @ 0x1801784F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetEnvironmentVariableA(LPCSTR lpName, LPCSTR lpValue)
{
  NTSTATUS inited; // eax
  NTSTATUS v4; // ecx
  int v5; // eax
  NTSTATUS v6; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-40h] BYREF
  _UNICODE_STRING Value; // [rsp+30h] [rbp-30h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-20h] BYREF
  _STRING SourceString; // [rsp+50h] [rbp-10h] BYREF

  inited = RtlInitAnsiStringEx(&DestinationString, lpName);
  if ( inited < 0 || (inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u), inited < 0) )
  {
    v4 = inited;
LABEL_13:
    BaseSetLastNTError(v4);
    return 0;
  }
  if ( !lpValue )
  {
    v6 = RtlSetEnvironmentVariable(0LL, &UnicodeString, 0LL);
    goto LABEL_10;
  }
  v5 = RtlInitAnsiStringEx(&SourceString, lpValue);
  if ( v5 >= 0 )
  {
    v5 = RtlAnsiStringToUnicodeString(&Value, &SourceString, 1u);
    if ( v5 >= 0 )
    {
      v6 = RtlSetEnvironmentVariable(0LL, &UnicodeString, &Value);
      RtlFreeUnicodeString(&Value);
LABEL_10:
      RtlFreeUnicodeString(&UnicodeString);
      if ( v6 >= 0 )
        return 1;
      v4 = v6;
      goto LABEL_13;
    }
  }
  BaseSetLastNTError(v5);
  RtlFreeUnicodeString(&UnicodeString);
  return 0;
}
