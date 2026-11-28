/*
 * XREFs of ?_MapColIndex@CResultsFolder@@AEAAHPEAI@Z @ 0x1804C0888
 * Callers:
 *     ?GetDefaultColumnState@CResultsFolder@@UEAAJIPEAK@Z @ 0x1804BE0C0 (-GetDefaultColumnState@CResultsFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1804BE2D0 (-GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1804BF050 (-MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsFolder::_MapColIndex(CResultsFolder *this, unsigned int *a2)
{
  if ( !*a2 )
    return 0LL;
  if ( *a2 - 1 >= 2 )
  {
    *a2 -= 2;
    return 0LL;
  }
  return 1LL;
}
