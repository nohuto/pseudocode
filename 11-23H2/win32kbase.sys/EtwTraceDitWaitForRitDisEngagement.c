/*
 * XREFs of EtwTraceDitWaitForRitDisEngagement
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceDitWaitForRitDisEngagement(__int64 a1)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000) != 0 )
  {
    return McTemplateK0_EtwWriteTransfer(a1, &DitWaitForRitDisEngagement, &W32kControlGuid);
  }
  return result;
}
