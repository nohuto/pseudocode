/*
 * XREFs of AllocateRoutine @ 0x180086990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AllocateRoutine(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  return (*((__int64 (__fastcall **)(_QWORD, _QWORD))a1->TableContext + 4))(a2, *((_QWORD *)a1->TableContext + 6));
}
