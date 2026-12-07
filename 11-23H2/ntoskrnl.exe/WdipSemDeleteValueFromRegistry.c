/*
 * XREFs of WdipSemDeleteValueFromRegistry
 * Callers:
 *     WdipSemLoadConfigInfo
 * Callees:
 *     RtlInitUnicodeString
 *     ZwDeleteValueKey
 */

NTSTATUS __fastcall WdipSemDeleteValueFromRegistry(HANDLE KeyHandle)
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( !KeyHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  RtlInitUnicodeString(&DestinationString, L"SEMUpdate");
  return ZwDeleteValueKey(KeyHandle, &DestinationString);
}
