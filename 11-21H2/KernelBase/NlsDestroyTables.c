/*
 * XREFs of NlsDestroyTables @ 0x18010B67C
 * Callers:
 *     NlsProcessInitialize @ 0x180035C8C (NlsProcessInitialize.c)
 *     NlsProcessDestroy @ 0x18010EB4C (NlsProcessDestroy.c)
 * Callees:
 *     DestroyCodePageHashTable @ 0x18010B33C (DestroyCodePageHashTable.c)
 *     DestroyLocNameHashTable @ 0x18010B434 (DestroyLocNameHashTable.c)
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
