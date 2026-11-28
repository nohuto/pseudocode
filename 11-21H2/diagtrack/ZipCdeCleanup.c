/*
 * XREFs of ZipCdeCleanup @ 0x1803091D4
 * Callers:
 *     ZipReaderCleanup @ 0x180307554 (ZipReaderCleanup.c)
 *     ZipCdRead @ 0x180308FD4 (ZipCdRead.c)
 * Callees:
 *     ZippCdeCleanupFh @ 0x18030949C (ZippCdeCleanupFh.c)
 */

__int64 __fastcall ZipCdeCleanup(_QWORD *a1)
{
  ZippCdeCleanupFh(*a1, a1 + 2);
  return ZippCdeCleanupFh(*a1, a1 + 16);
}
