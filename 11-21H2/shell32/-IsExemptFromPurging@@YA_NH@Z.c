/*
 * XREFs of ?IsExemptFromPurging@@YA_NH@Z @ 0x180105238
 * Callers:
 *     PurgeSystemIcon @ 0x18010520C (PurgeSystemIcon.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x1802C5B64 (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180092E8C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 */

bool __fastcall IsExemptFromPurging(int a1)
{
  return a1 == Shell_GetStockImageIndex(SIID_DOCNOASSOC) || a1 == Shell_GetStockImageIndex(SIID_FOLDER);
}
