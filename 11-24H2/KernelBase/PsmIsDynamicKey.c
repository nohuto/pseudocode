/*
 * XREFs of PsmIsDynamicKey @ 0x1801041F0
 * Callers:
 *     PsmIsChildKey @ 0x18013C590 (PsmIsChildKey.c)
 * Callees:
 *     <none>
 */

bool __fastcall PsmIsDynamicKey(const wchar_t *a1)
{
  return wcschr(a1, 0x23u) != 0LL;
}
