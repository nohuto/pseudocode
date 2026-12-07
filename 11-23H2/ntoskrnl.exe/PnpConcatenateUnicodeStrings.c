/*
 * XREFs of PnpConcatenateUnicodeStrings
 * Callers:
 *     IoGetDeviceDirectory
 *     IoGetDeviceInstanceName
 *     PiCreateDirectoryPath
 *     PiCreateRegistryPath
 *     PiDeviceRegistration
 *     PiInitializeDevice
 *     PipServiceInstanceToDeviceInstance
 * Callees:
 *     IopAllocateUnicodeString
 *     RtlCopyUnicodeString
 */

__int64 __fastcall PnpConcatenateUnicodeStrings(PUNICODE_STRING DestinationString, PCUNICODE_STRING SourceString)
{
  __int64 result; // rax

  result = IopAllocateUnicodeString((__int64)DestinationString, SourceString->Length);
  if ( (int)result >= 0 )
  {
    RtlCopyUnicodeString(DestinationString, SourceString);
    return 0LL;
  }
  return result;
}
