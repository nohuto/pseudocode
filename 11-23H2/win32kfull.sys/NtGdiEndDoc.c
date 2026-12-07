/*
 * XREFs of NtGdiEndDoc
 * Callers:
 *     <none>
 * Callees:
 *     ?bEndDocInternal@@YAHPEAUHDC__@@KG@Z
 */

__int64 __fastcall NtGdiEndDoc(__int64 a1)
{
  return bEndDocInternal(a1, 0, 1);
}
