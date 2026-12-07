/*
 * XREFs of VfMiscExInitializePagedLookasideList_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfLookasideAdd
 */

void __fastcall VfMiscExInitializePagedLookasideList_Exit(__int64 a1)
{
  VfLookasideAdd(*(_QWORD *)(a1 + 56));
}
