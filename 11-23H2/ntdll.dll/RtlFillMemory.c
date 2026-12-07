/*
 * XREFs of RtlFillMemory
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 */

void *__fastcall RtlFillMemory(void *a1, size_t a2, unsigned __int8 a3)
{
  return memset_thunk_772440563353939046(a1, a3, a2);
}
