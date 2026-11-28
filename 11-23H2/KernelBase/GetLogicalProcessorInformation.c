/*
 * XREFs of GetLogicalProcessorInformation @ 0x180083370
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetLogicalProcessorInformation(PSYSTEM_LOGICAL_PROCESSOR_INFORMATION Buffer, PDWORD ReturnedLength)
{
  int v4; // eax
  _PROCESSOR_NUMBER ProcessorNumber; // [rsp+48h] [rbp+10h] BYREF

  if ( !ReturnedLength )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  RtlGetCurrentProcessorNumberEx(&ProcessorNumber);
  v4 = NtQuerySystemInformationEx(
         SystemLogicalProcessorInformation,
         &ProcessorNumber,
         2u,
         Buffer,
         *ReturnedLength,
         ReturnedLength);
  if ( v4 == -1073741820 )
  {
    v4 = -1073741789;
LABEL_4:
    BaseSetLastNTError(v4);
    return 0;
  }
  if ( v4 < 0 )
    goto LABEL_4;
  return 1;
}
