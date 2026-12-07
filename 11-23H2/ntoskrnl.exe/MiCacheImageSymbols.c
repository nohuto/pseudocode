/*
 * XREFs of MiCacheImageSymbols
 * Callers:
 *     MiDriverLoadSucceeded
 * Callees:
 *     RtlImageDirectoryEntryToData
 */

PVOID __fastcall MiCacheImageSymbols(void *a1)
{
  ULONG Size; // [rsp+48h] [rbp+10h] BYREF

  return RtlImageDirectoryEntryToData(a1, 1u, 6u, &Size);
}
