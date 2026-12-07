/*
 * XREFs of SHGetNoAssocIconIndex
 * Callers:
 *     <none>
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z
 */

int SHGetNoAssocIconIndex()
{
  return Shell_GetStockImageIndex(0);
}
