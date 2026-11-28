/*
 * XREFs of ZipCdeCleanup @ 0x180345DA0
 * Callers:
 *     ZipReaderCleanup @ 0x180344118 (ZipReaderCleanup.c)
 *     ZipCdRead @ 0x180345BA0 (ZipCdRead.c)
 * Callees:
 *     ZippCdeCleanupFh @ 0x180346068 (ZippCdeCleanupFh.c)
 */

__int64 __fastcall ZipCdeCleanup(_QWORD *a1)
{
  ZippCdeCleanupFh(*a1, a1 + 2);
  return ZippCdeCleanupFh(*a1, a1 + 16);
}
