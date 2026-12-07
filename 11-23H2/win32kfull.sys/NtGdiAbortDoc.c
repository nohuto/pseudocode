/*
 * XREFs of NtGdiAbortDoc
 * Callers:
 *     <none>
 * Callees:
 *     ?bEndDocInternal@@YAHPEAUHDC__@@KG@Z
 */

__int64 __fastcall NtGdiAbortDoc(__int64 a1)
{
  return bEndDocInternal(a1, 1u, 1);
}
