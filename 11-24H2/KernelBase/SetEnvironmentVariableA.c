/*
 * XREFs of SetEnvironmentVariableA @ 0x1800FE120
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetEnvironmentVariableA(LPCSTR lpName, LPCSTR lpValue)
{
  NTSTATUS inited; // eax
  int v4; // eax
  NTSTATUS v5; // ebx
  NTSTATUS v7; // ecx
  _UNICODE_STRING Name; // [rsp+20h] [rbp-40h] BYREF
  _UNICODE_STRING Value; // [rsp+30h] [rbp-30h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-20h] BYREF
  _STRING SourceString; // [rsp+50h] [rbp-10h] BYREF

  DestinationString = 0LL;
  SourceString = 0LL;
  Name = 0LL;
  Value = 0LL;
  inited = RtlInitAnsiStringEx(&DestinationString, lpName);
  if ( inited < 0 || (inited = RtlAnsiStringToUnicodeString(&Name, &DestinationString, 1u), inited < 0) )
  {
    v7 = inited;
  }
  else
  {
    if ( lpValue )
    {
      v4 = RtlInitAnsiStringEx(&SourceString, lpValue);
      if ( v4 < 0 || (v4 = RtlAnsiStringToUnicodeString(&Value, &SourceString, 1u), v4 < 0) )
      {
        BaseSetLastNTError(v4);
        RtlFreeUnicodeString(&Name);
        return 0;
      }
      v5 = RtlSetEnvironmentVariable(0LL, &Name, &Value);
      RtlFreeUnicodeString(&Value);
    }
    else
    {
      v5 = RtlSetEnvironmentVariable(0LL, &Name, 0LL);
    }
    RtlFreeUnicodeString(&Name);
    if ( v5 >= 0 )
      return 1;
    v7 = v5;
  }
  BaseSetLastNTError(v7);
  return 0;
}
