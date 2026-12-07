/*
 * XREFs of VfMiscExDeleteLookasideListEx_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfLookasideDelete
 */

void __fastcall VfMiscExDeleteLookasideListEx_Entry(__int64 a1)
{
  VfLookasideDelete(*(_QWORD *)(a1 + 8));
}
