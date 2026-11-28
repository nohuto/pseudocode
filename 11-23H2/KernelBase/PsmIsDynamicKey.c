/*
 * XREFs of PsmIsDynamicKey @ 0x1800879C0
 * Callers:
 *     PsmIsChildKey @ 0x180149940 (PsmIsChildKey.c)
 * Callees:
 *     <none>
 */

bool __fastcall PsmIsDynamicKey(const wchar_t *a1)
{
  return wcschr(a1, 0x23u) != 0LL;
}
