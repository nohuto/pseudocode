/*
 * XREFs of InitializeTelemetryAssertsKMByDriverObject
 * Callers:
 *     DriverEntry
 * Callees:
 *     InitializeTelemetryAssertsKMWorkerInternal
 */

NTSTATUS __fastcall InitializeTelemetryAssertsKMByDriverObject(PDRIVER_OBJECT DriverObject)
{
  NTSTATUS result; // eax
  int v3; // ebx
  __int64 v4; // rcx
  bool v5; // zf
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  STRING AnsiString; // [rsp+30h] [rbp-30h] BYREF
  STRING v8; // [rsp+40h] [rbp-20h] BYREF
  STRING v9; // [rsp+50h] [rbp-10h] BYREF

  AnsiString = 0LL;
  DestinationString = 0LL;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
  result = IoQueryFullDriverPath(DriverObject, &DestinationString);
  if ( result >= 0 )
  {
    v3 = RtlUnicodeStringToAnsiString(&AnsiString, &DestinationString, 1u);
    ExFreePoolWithTag(DestinationString.Buffer, 0);
    if ( v3 >= 0 )
    {
      v4 = (unsigned int)AnsiString.Length - 1;
      if ( AnsiString.Length != 1 )
      {
        while ( AnsiString.Buffer[v4] != 92 )
        {
          v5 = (_DWORD)v4 == 1;
          v4 = (unsigned int)(v4 - 1);
          if ( v5 )
          {
            goto LABEL_10;
          }
        }
        if ( (_DWORD)v4 != AnsiString.Length )
        {
          v8 = 0LL;
          RtlInitAnsiString(&v8, &AnsiString.Buffer[(unsigned int)(v4 + 1)]);
          v9 = v8;
          v3 = InitializeTelemetryAssertsKMWorkerInternal((const void **)&v9);
        }
      }
LABEL_10:
      RtlFreeAnsiString(&AnsiString);
    }
    return v3;
  }
  return result;
}
