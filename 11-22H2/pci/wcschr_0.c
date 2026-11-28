/*
 * XREFs of wcschr_0 @ 0x1C000D743
 * Callers:
 *     SepSddlGetAclForString @ 0x1C007EE40 (SepSddlGetAclForString.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcschr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcschr(Str, Ch);
}
