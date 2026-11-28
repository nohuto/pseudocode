/*
 * XREFs of FreeRoutine @ 0x180087CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FreeRoutine(_RTL_AVL_TABLE *a1, PVOID a2)
{
  (*((void (__fastcall **)(PVOID, _QWORD))a1->TableContext + 5))(a2, *((_QWORD *)a1->TableContext + 6));
}
