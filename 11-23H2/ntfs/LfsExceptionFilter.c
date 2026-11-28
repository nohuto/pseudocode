/*
 * XREFs of LfsExceptionFilter @ 0x1C006C978
 * Callers:
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C000473C (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsPinOrMapData @ 0x1C0159570 (LfsPinOrMapData.c)
 *     LfsDeleteLogHandle @ 0x1C016C600 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C0188A18 (LfsCloseLogFile.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
