/*
 * XREFs of ?CompareSortOrder@CSortOrder@@CAHPEAX0@Z @ 0x18029ADA0
 * Callers:
 *     ?QuickSortImpl@?$CList@PEAUSortOrderItem@@@@QEAAJPEAPEAV?$CListEntry@PEAUSortOrderItem@@@@PEAV2@0P6AHPEAX2@Z@Z @ 0x18029D7C0 (-QuickSortImpl@-$CList@PEAUSortOrderItem@@@@QEAAJPEAPEAV-$CListEntry@PEAUSortOrderItem@@@@PEAV2@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSortOrder::CompareSortOrder(_DWORD *a1, _DWORD *a2)
{
  return (unsigned int)(a1[175] - a2[175]);
}
