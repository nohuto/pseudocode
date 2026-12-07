/*
 * XREFs of ?PathIsEqual@@YAHPEBG0@Z
 * Callers:
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z
 * Callees:
 *     PathComparePaths
 */

__int64 __fastcall PathIsEqual(WCHAR *a1, const unsigned __int16 *a2)
{
  return PathComparePaths(a1, a2) & 2;
}
