/*
 * XREFs of LfsExceptionFilter @ 0x1C0069648
 * Callers:
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C000FE94 (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsDeleteLogHandle @ 0x1C015C23C (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C01873C4 (LfsCloseLogFile.c)
 *     LfsPinOrMapData @ 0x1C019EEBC (LfsPinOrMapData.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
