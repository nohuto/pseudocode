/*
 * XREFs of ?PathIsEqual@@YAHPEBG0@Z @ 0x180328A68
 * Callers:
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x1801B5250 (-GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800B3310 (PathComparePaths.c)
 */

__int64 __fastcall PathIsEqual(WCHAR *a1, const unsigned __int16 *a2)
{
  return PathComparePaths(a1, a2) & 2;
}
