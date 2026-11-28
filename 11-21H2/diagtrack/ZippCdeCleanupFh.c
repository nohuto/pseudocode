/*
 * XREFs of ZippCdeCleanupFh @ 0x18030949C
 * Callers:
 *     ZipCdeCleanup @ 0x1803091D4 (ZipCdeCleanup.c)
 * Callees:
 *     Free @ 0x18030795C (Free_ea_18030795C.c)
 */

void __fastcall ZippCdeCleanupFh(__int64 a1, __int64 a2)
{
  Free(a1, *(void **)(a2 + 32));
  Free(a1, *(void **)(a2 + 40));
}
