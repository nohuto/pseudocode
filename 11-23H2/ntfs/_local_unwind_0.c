/*
 * XREFs of _local_unwind_0 @ 0x1C0037902
 * Callers:
 *     NtfsBuildAlignedMdl @ 0x1C004F51C (NtfsBuildAlignedMdl.c)
 *     NtfsSortFileNames @ 0x1C005D744 (NtfsSortFileNames.c)
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsOpenNewAttr @ 0x1C011F62C (NtfsOpenNewAttr.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsReferenceMftView @ 0x1C0134630 (NtfsReferenceMftView.c)
 *     NtfsSetSparse @ 0x1C014169C (NtfsSetSparse.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C01488C8 (NtfsGetPurgeKernelEAState.c)
 *     NtfsBuildRelativeName @ 0x1C0154E00 (NtfsBuildRelativeName.c)
 *     NtfsTeardownTornWriteLru @ 0x1C016C34C (NtfsTeardownTornWriteLru.c)
 *     NtfsDismountVolume @ 0x1C0179E04 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017AF64 (NtfsLockVolumeInternal.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C020D534 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogReadRecord @ 0x1C020DFE0 (NtfsCorruptLogReadRecord.c)
 *     NtfsTestTornWriteLru @ 0x1C0223EB0 (NtfsTestTornWriteLru.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C025A320 (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsDecryptFile @ 0x1C02A8624 (EfsDecryptFile.c)
 *     SetEfsData @ 0x1C02ABB24 (SetEfsData.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 local_unwind_0()
{
  return _local_unwind();
}
