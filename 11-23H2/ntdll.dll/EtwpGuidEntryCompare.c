/*
 * XREFs of EtwpGuidEntryCompare
 * Callers:
 *     EtwpInsertGuidEntry
 * Callees:
 *     memcmp
 */

int __fastcall EtwpGuidEntryCompare(const void *a1, __int64 a2)
{
  return memcmp(a1, (const void *)(a2 + 24), 0x10uLL);
}
