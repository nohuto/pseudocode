/*
 * XREFs of PsmIsChildKey @ 0x18013C590
 * Callers:
 *     <none>
 * Callees:
 *     PsmIsDynamicKey @ 0x1801041F0 (PsmIsDynamicKey.c)
 *     PsmEqualApplication @ 0x18013C410 (PsmEqualApplication.c)
 */

bool __fastcall PsmIsChildKey(const wchar_t *a1, const wchar_t *a2)
{
  char v4; // bl

  v4 = 0;
  if ( PsmEqualApplication(a1, a2) && !PsmIsDynamicKey(a1) )
    return PsmIsDynamicKey(a2);
  return v4;
}
