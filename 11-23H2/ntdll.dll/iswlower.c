/*
 * XREFs of iswlower
 * Callers:
 *     <none>
 * Callees:
 *     iswctype
 */

int __cdecl iswlower(wint_t C)
{
  return iswctype(C, 2u);
}
