/*
 * XREFs of MmMdlPageContentsState
 * Callers:
 *     MdlInvariantPostProcessing1
 *     MdlInvariantPreProcessing1
 *     SmKmIssueVolumeIo
 *     SmKmStoreFileWriteHeader
 * Callees:
 *     <none>
 */

MM_MDL_PAGE_CONTENTS_STATE MmMdlPageContentsState(PMDL MemoryDescriptorList, MM_MDL_PAGE_CONTENTS_STATE State)
{
  MM_MDL_PAGE_CONTENTS_STATE result; // eax
  CSHORT MdlFlags; // cx
  CSHORT v5; // ax
  CSHORT v6; // cx

  if ( State == MmMdlPageContentsQuery )
  {
    return ((unsigned __int16)MemoryDescriptorList->MdlFlags >> 14) & 1;
  }
  MdlFlags = MemoryDescriptorList->MdlFlags;
  v5 = MdlFlags | 0x4000;
  v6 = MdlFlags & 0xBFFF;
  if ( State == MmMdlPageContentsInvariant )
  {
    v6 = v5;
  }
  result = State;
  MemoryDescriptorList->MdlFlags = v6;
  return result;
}
