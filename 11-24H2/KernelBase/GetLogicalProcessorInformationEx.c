/*
 * XREFs of GetLogicalProcessorInformationEx @ 0x1800FA830
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetLogicalProcessorInformationEx(
        LOGICAL_PROCESSOR_RELATIONSHIP RelationshipType,
        PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Buffer,
        PDWORD ReturnedLength)
{
  int v3; // eax
  LOGICAL_PROCESSOR_RELATIONSHIP InputBuffer; // [rsp+40h] [rbp+8h] BYREF

  InputBuffer = RelationshipType;
  if ( !ReturnedLength )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v3 = NtQuerySystemInformationEx(
         SystemLogicalProcessorAndGroupInformation,
         &InputBuffer,
         4u,
         Buffer,
         *ReturnedLength,
         ReturnedLength);
  if ( v3 == -1073741820 )
  {
    v3 = -1073741789;
LABEL_4:
    BaseSetLastNTError(v3);
    return 0;
  }
  if ( v3 < 0 )
    goto LABEL_4;
  return 1;
}
