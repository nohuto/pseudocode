/*
 * XREFs of wcscmp_0
 * Callers:
 *     RIMGetProductString
 *     RIMVirtGetProductString
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *Str1, const wchar_t *Str2)
{
  return wcscmp(Str1, Str2);
}
