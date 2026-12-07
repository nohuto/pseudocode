/*
 * XREFs of CcErrorCallbackRoutine
 * Callers:
 *     <none>
 * Callees:
 *     CcCrossPartitionDrainSectionDeletion
 */

NTSTATUS CcErrorCallbackRoutine(PCC_ERROR_CALLBACK_CONTEXT Context)
{
  if ( Context->ErrorCode == STATUS_CC_NEEDS_CALLBACK_SECTION_DRAIN )
  {
    CcCrossPartitionDrainSectionDeletion();
  }
  return 0;
}
