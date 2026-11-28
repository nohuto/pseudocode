/*
 * XREFs of s_ComparePropInfo @ 0x1805593A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall s_ComparePropInfo(const WCHAR *a1, const WCHAR *a2)
{
  return StrCmpLogicalRestricted(a1 + 16, a2 + 16);
}
