/*
 * XREFs of wcsrchr_0 @ 0x1800B7368
 * Callers:
 *     BaseRegGetKeySemantics @ 0x180047F00 (BaseRegGetKeySemantics.c)
 *     BaseRegGetBestAncestor @ 0x18006C17C (BaseRegGetBestAncestor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsrchr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcsrchr(Str, Ch);
}
