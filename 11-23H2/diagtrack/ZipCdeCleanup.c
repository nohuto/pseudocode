/*
 * XREFs of ZipCdeCleanup @ 0x1803440C0
 * Callers:
 *     ZipReaderCleanup @ 0x180342438 (ZipReaderCleanup.c)
 *     ZipCdRead @ 0x180343EC0 (ZipCdRead.c)
 * Callees:
 *     ZippCdeCleanupFh @ 0x180344388 (ZippCdeCleanupFh.c)
 */

__int64 __fastcall ZipCdeCleanup(_QWORD *a1)
{
  ZippCdeCleanupFh(*a1, a1 + 2);
  return ZippCdeCleanupFh(*a1, a1 + 16);
}
