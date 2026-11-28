/*
 * XREFs of PsmIsChildKey @ 0x180149940
 * Callers:
 *     <none>
 * Callees:
 *     PsmIsDynamicKey @ 0x1800879C0 (PsmIsDynamicKey.c)
 *     PsmEqualApplication @ 0x1801497C0 (PsmEqualApplication.c)
 */

bool __fastcall PsmIsChildKey(const wchar_t *a1, const wchar_t *a2)
{
  char v4; // bl

  v4 = 0;
  if ( PsmEqualApplication(a1, a2) && !PsmIsDynamicKey(a1) )
    return PsmIsDynamicKey(a2);
  return v4;
}
