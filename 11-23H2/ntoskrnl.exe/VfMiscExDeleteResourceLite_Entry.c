/*
 * XREFs of VfMiscExDeleteResourceLite_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfDeleteResource
 */

void __fastcall VfMiscExDeleteResourceLite_Entry(__int64 a1)
{
  VfDeleteResource(*(_QWORD *)(a1 + 8));
}
