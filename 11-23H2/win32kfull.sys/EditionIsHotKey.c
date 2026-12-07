/*
 * XREFs of EditionIsHotKey
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHotKey@@YAPEAUtagHOTKEY@@II@Z
 */

_BOOL8 __fastcall EditionIsHotKey(__int64 a1, __int64 a2, __int64 a3)
{
  return IsHotKey(a1, a2, a3) != 0LL;
}
