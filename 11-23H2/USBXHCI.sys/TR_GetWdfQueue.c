/*
 * XREFs of TR_GetWdfQueue
 * Callers:
 *     Endpoint_Create
 * Callees:
 *     <none>
 */

__int64 __fastcall TR_GetWdfQueue(__int64 a1)
{
  return *(_QWORD *)(a1 + 72);
}
