/*
 * XREFs of wcsrchr @ 0x1800B21F8
 * Callers:
 *     sub_1800318E0 @ 0x1800318E0 (sub_1800318E0.c)
 *     sub_18005DE94 @ 0x18005DE94 (sub_18005DE94.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsrchr(const wchar_t *Str, wchar_t Ch)
{
  return __imp_wcsrchr(Str, Ch);
}
