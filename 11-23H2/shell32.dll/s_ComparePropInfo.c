/*
 * XREFs of s_ComparePropInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?StrCmpLogicalRestricted@@YAHPEBG0@Z
 */

int __fastcall s_ComparePropInfo(const WCHAR *a1, const WCHAR *a2)
{
  return StrCmpLogicalRestricted(a1 + 16, a2 + 16);
}
