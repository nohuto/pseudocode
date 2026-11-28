/*
 * XREFs of NlsDestroyTables @ 0x1800EB1DC
 * Callers:
 *     NlsProcessDestroy @ 0x1800EAAF4 (NlsProcessDestroy.c)
 *     NlsProcessInitialize @ 0x1800EAC94 (NlsProcessInitialize.c)
 * Callees:
 *     DestroyLocNameHashTable @ 0x1800EB22C (DestroyLocNameHashTable.c)
 *     DestroyCodePageHashTable @ 0x1800EB2DC (DestroyCodePageHashTable.c)
 */

BOOLEAN NlsDestroyTables()
{
  BOOLEAN result; // al

  DestroyCodePageHashTable();
  result = DestroyLocNameHashTable();
  if ( P )
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  P = 0LL;
  return result;
}
