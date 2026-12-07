/*
 * XREFs of RtlpInitializeHandleTableForAtomTable
 * Callers:
 *     RtlCreateAtomTableEx
 * Callees:
 *     ExCreateHandleTable
 */

bool __fastcall RtlpInitializeHandleTableForAtomTable(__int64 a1)
{
  _QWORD *HandleTable; // rax

  HandleTable = ExCreateHandleTable(0LL, 0);
  *(_QWORD *)(a1 + 16) = HandleTable;
  return HandleTable != 0LL;
}
