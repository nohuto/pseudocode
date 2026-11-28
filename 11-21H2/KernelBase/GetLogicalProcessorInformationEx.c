/*
 * XREFs of GetLogicalProcessorInformationEx @ 0x18007E500
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetLogicalProcessorInformationEx(
        LOGICAL_PROCESSOR_RELATIONSHIP RelationshipType,
        PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Buffer,
        PDWORD ReturnedLength)
{
  int v3; // eax
  LOGICAL_PROCESSOR_RELATIONSHIP InputBuffer; // [rsp+40h] [rbp+8h] BYREF

  InputBuffer = RelationshipType;
  if ( ReturnedLength )
  {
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
    }
    else if ( v3 >= 0 )
    {
      return 1;
    }
    BaseSetLastNTError(v3);
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
  }
  return 0;
}
