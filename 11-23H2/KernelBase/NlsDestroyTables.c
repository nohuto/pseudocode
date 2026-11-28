/*
 * XREFs of NlsDestroyTables @ 0x18013E460
 * Callers:
 *     NlsProcessInitialize @ 0x1800410B8 (NlsProcessInitialize.c)
 *     NlsProcessDestroy @ 0x180141860 (NlsProcessDestroy.c)
 * Callees:
 *     DestroyCodePageHashTable @ 0x18013E0E8 (DestroyCodePageHashTable.c)
 *     DestroyLocNameHashTable @ 0x18013E1E0 (DestroyLocNameHashTable.c)
 */

char NlsDestroyTables()
{
  char result; // al

  DestroyCodePageHashTable();
  result = DestroyLocNameHashTable();
  if ( P )
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  P = 0LL;
  return result;
}
