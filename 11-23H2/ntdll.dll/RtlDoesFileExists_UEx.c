/*
 * XREFs of RtlDoesFileExists_UEx
 * Callers:
 *     RtlDoesFileExists_U
 *     RtlDosSearchPath_U
 *     RtlpAssemblyStorageMapResolutionDefaultCallback
 *     RtlpCheckDeviceName
 *     RtlpGetMUIRedirectedFilePathInternal
 * Callees:
 *     RtlDoesFileExists_UstrEx
 *     RtlInitUnicodeStringEx
 */

bool __fastcall RtlDoesFileExists_UEx(PCWSTR SourceString, char a2)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  return RtlInitUnicodeStringEx(&DestinationString, SourceString) >= 0
      && RtlDoesFileExists_UstrEx((int)&DestinationString, a2);
}
