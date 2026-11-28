/*
 * XREFs of wcsrchr_0 @ 0x180126D98
 * Callers:
 *     BaseRegGetKeySemantics @ 0x180050190 (BaseRegGetKeySemantics.c)
 *     BaseRegGetBestAncestor @ 0x1800BD0C0 (BaseRegGetBestAncestor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsrchr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcsrchr(Str, Ch);
}
