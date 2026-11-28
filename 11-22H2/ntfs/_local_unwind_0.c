/*
 * XREFs of _local_unwind_0 @ 0x1C00378A2
 * Callers:
 *     NtfsBuildAlignedMdl @ 0x1C004F4DC (NtfsBuildAlignedMdl.c)
 *     NtfsSortFileNames @ 0x1C005D704 (NtfsSortFileNames.c)
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsOpenNewAttr @ 0x1C011F62C (NtfsOpenNewAttr.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsReferenceMftView @ 0x1C0134570 (NtfsReferenceMftView.c)
 *     NtfsSetSparse @ 0x1C01415DC (NtfsSetSparse.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0148808 (NtfsGetPurgeKernelEAState.c)
 *     NtfsBuildRelativeName @ 0x1C0154D40 (NtfsBuildRelativeName.c)
 *     NtfsTeardownTornWriteLru @ 0x1C016C37C (NtfsTeardownTornWriteLru.c)
 *     NtfsDismountVolume @ 0x1C0179E34 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017AF94 (NtfsLockVolumeInternal.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C020D734 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogReadRecord @ 0x1C020E1E0 (NtfsCorruptLogReadRecord.c)
 *     NtfsTestTornWriteLru @ 0x1C02240B0 (NtfsTestTornWriteLru.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C025A520 (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsDecryptFile @ 0x1C02A87C4 (EfsDecryptFile.c)
 *     SetEfsData @ 0x1C02ABCC4 (SetEfsData.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 local_unwind_0()
{
  return _local_unwind();
}
