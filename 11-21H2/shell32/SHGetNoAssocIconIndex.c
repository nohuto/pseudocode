/*
 * XREFs of SHGetNoAssocIconIndex @ 0x1802EF500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SHGetNoAssocIconIndex()
{
  return Shell_GetStockImageIndex(SIID_DOCNOASSOC);
}
