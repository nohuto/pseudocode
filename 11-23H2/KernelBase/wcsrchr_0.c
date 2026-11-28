/*
 * XREFs of wcsrchr_0 @ 0x1800B20E8
 * Callers:
 *     BaseRegGetKeySemantics @ 0x1800318E0 (BaseRegGetKeySemantics.c)
 *     BaseRegGetBestAncestor @ 0x18005DD84 (BaseRegGetBestAncestor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsrchr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcsrchr(Str, Ch);
}
