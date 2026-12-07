/*
 * XREFs of EtwTraceDCompCommitBatchEvent
 * Callers:
 *     ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 * Callees:
 *     McTemplateK0qpq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceDCompCommitBatchEvent(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x200000) != 0 )
  {
    return McTemplateK0qpq_EtwWriteTransfer(a1, a2, a3, a1, a2, a3);
  }
  return result;
}
