/*
 * XREFs of PsmIsDynamicKey @ 0x1800831B0
 * Callers:
 *     PsmIsChildKey @ 0x1801177F0 (PsmIsChildKey.c)
 * Callees:
 *     <none>
 */

bool __fastcall PsmIsDynamicKey(const wchar_t *a1)
{
  return wcschr(a1, 0x23u) != 0LL;
}
