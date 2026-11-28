/*
 * XREFs of LfsExceptionFilter @ 0x1C006C938
 * Callers:
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C000473C (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsPinOrMapData @ 0x1C01594B0 (LfsPinOrMapData.c)
 *     LfsDeleteLogHandle @ 0x1C016C630 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C0188A48 (LfsCloseLogFile.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
