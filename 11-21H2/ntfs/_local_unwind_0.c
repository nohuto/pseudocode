/*
 * XREFs of _local_unwind_0 @ 0x1C0038272
 * Callers:
 *     NtfsBuildAlignedMdl @ 0x1C004C63C (NtfsBuildAlignedMdl.c)
 *     NtfsSortFileNames @ 0x1C005B500 (NtfsSortFileNames.c)
 *     NtfsBuildRelativeName @ 0x1C00CB750 (NtfsBuildRelativeName.c)
 *     NtfsOpenNewAttr @ 0x1C00E6918 (NtfsOpenNewAttr.c)
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00F4B00 (NtfsCommonQueryInformation.c)
 *     NtfsSetSparse @ 0x1C010D98C (NtfsSetSparse.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111568 (NtfsGetPurgeKernelEAState.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsReferenceMftView @ 0x1C0127F8C (NtfsReferenceMftView.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsTeardownTornWriteLru @ 0x1C015C3C8 (NtfsTeardownTornWriteLru.c)
 *     NtfsDismountVolume @ 0x1C016FB20 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01705A0 (NtfsLockVolumeInternal.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C0203FF4 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogReadRecord @ 0x1C0204A9C (NtfsCorruptLogReadRecord.c)
 *     NtfsTestTornWriteLru @ 0x1C021A824 (NtfsTestTornWriteLru.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0252B9C (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsDecryptFile @ 0x1C029AE64 (EfsDecryptFile.c)
 *     SetEfsData @ 0x1C029E4D8 (SetEfsData.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 local_unwind_0()
{
  return _local_unwind();
}
