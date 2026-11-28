/*
 * XREFs of ZippCdeCleanupFh @ 0x180344388
 * Callers:
 *     ZipCdeCleanup @ 0x1803440C0 (ZipCdeCleanup.c)
 * Callees:
 *     Free @ 0x18034282C (Free_ea_18034282C.c)
 */

void __fastcall ZippCdeCleanupFh(__int64 a1, __int64 a2)
{
  Free(a1, *(void **)(a2 + 32));
  Free(a1, *(void **)(a2 + 40));
}
