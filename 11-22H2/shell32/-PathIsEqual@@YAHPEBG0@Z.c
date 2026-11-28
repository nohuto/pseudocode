/*
 * XREFs of ?PathIsEqual@@YAHPEBG0@Z @ 0x180329258
 * Callers:
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x1801B4DE0 (-GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800CF0F0 (PathComparePaths.c)
 */

__int64 __fastcall PathIsEqual(WCHAR *a1, const unsigned __int16 *a2)
{
  return PathComparePaths(a1, a2) & 2;
}
