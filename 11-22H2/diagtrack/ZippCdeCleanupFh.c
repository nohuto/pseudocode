/*
 * XREFs of ZippCdeCleanupFh @ 0x180346068
 * Callers:
 *     ZipCdeCleanup @ 0x180345DA0 (ZipCdeCleanup.c)
 * Callees:
 *     Free @ 0x18034450C (Free_ea_18034450C.c)
 */

void __fastcall ZippCdeCleanupFh(__int64 a1, __int64 a2)
{
  Free(a1, *(void **)(a2 + 32));
  Free(a1, *(void **)(a2 + 40));
}
