/*
 * XREFs of OutputDebugStringW @ 0x18005FF60
 * Callers:
 *     ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x180015EC0 (--$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureO.c)
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z @ 0x18001616C (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEA.c)
 *     ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x18012F908 (--$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 * Callees:
 *     OutputDebugStringA @ 0x180060060 (OutputDebugStringA.c)
 *     RaiseException @ 0x1800603E0 (RaiseException.c)
 */

void __stdcall OutputDebugStringW(LPCWSTR lpOutputString)
{
  const WCHAR *v1; // rsi
  NTSTATUS inited; // edi
  __int64 v3; // rax
  __int64 v4; // rcx
  _STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-38h] BYREF
  ULONG_PTR Arguments[4]; // [rsp+40h] [rbp-28h] BYREF

  DestinationString = 0LL;
  v1 = &pszBase;
  if ( lpOutputString )
    v1 = lpOutputString;
  inited = RtlInitUnicodeStringEx(&SourceString, v1);
  if ( inited >= 0 )
    inited = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 1u);
  if ( inited < 0 )
    RtlInitAnsiString(&DestinationString, byte_180293D62);
  v3 = -1LL;
  v4 = -1LL;
  do
    ++v4;
  while ( v1[v4] );
  Arguments[0] = v4 + 1;
  Arguments[1] = (ULONG_PTR)v1;
  do
    ++v3;
  while ( DestinationString.Buffer[v3] );
  Arguments[2] = v3 + 1;
  Arguments[3] = (ULONG_PTR)DestinationString.Buffer;
  RaiseException(0x4001000Au, 0, 4u, Arguments);
  if ( inited >= 0 )
    RtlFreeAnsiString(&DestinationString);
}
