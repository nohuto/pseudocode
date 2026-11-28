/*
 * XREFs of ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x18055EEB4
 * Callers:
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x180564CAC (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x180565CE0 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 */

__int64 __fastcall CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(HDSA *a1, const void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DSA_InsertItem(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v3;
}
